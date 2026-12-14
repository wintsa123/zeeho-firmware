// 功能：清空文档后探测文件长度并一次性读入内存、补 NUL，再调用 Parse() 解析；读取或长度检查失败记录错误码。
// 名称：LoadFile
// 地址：0x389128
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::LoadFile(_IO_FILE*) */

undefined4 __thiscall
Aws::External::tinyxml2::XMLDocument::LoadFile(XMLDocument *this,_IO_FILE *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulong __n;
  char *pcVar4;
  size_t sVar5;
  undefined4 uVar6;

  Clear(this);
  fseek(param_1,0,0);
  iVar3 = fgetc(param_1);
  if ((iVar3 == -1) && (iVar3 = ferror(param_1), iVar3 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    SetError(this,5,0,0);
    uVar6 = *(undefined4 *)(this + 0x38);
  }
  else {
    fseek(param_1,0,2);
    __n = ftell(param_1);
    fseek(param_1,0,0);
    if (__n == 0xffffffff) {
      SetError(this,5,0,0);
      uVar6 = *(undefined4 *)(this + 0x38);
    }
    else {
      cVar2 = LongFitsIntoSizeTMinusOne<true>::Fits(__n);
      if (cVar2 == '\x01') {
        if (__n == 0) {
          SetError(this,0xf,0,0);
          uVar6 = *(undefined4 *)(this + 0x38);
        }
        else {
          pcVar4 = NewArray<char>(__n + 1,DAT_00671758);
          *(char **)(this + 0x50) = pcVar4;
          sVar5 = fread(*(void **)(this + 0x50),1,__n,param_1);
          if (sVar5 == __n) {
            *(undefined1 *)(__n + *(int *)(this + 0x50)) = 0;
            Parse(this);
            uVar6 = *(undefined4 *)(this + 0x38);
          }
          else {
            SetError(this,5,0,0);
            uVar6 = *(undefined4 *)(this + 0x38);
          }
        }
      }
      else {
        SetError(this,5,0,0);
        uVar6 = *(undefined4 *)(this + 0x38);
      }
    }
  }
  return uVar6;
}
