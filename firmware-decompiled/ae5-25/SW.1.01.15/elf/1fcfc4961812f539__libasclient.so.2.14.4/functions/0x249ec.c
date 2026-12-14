// 功能：实现 write：设置、写入或发送数据；调用 ClientSink::write、writeOnce、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，包含循环遍历。
// 名称：write
// 地址：0x249ec
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientSink::write(unsigned char*, int, bool) */

int __thiscall ClientSink::write(ClientSink *this,uchar *param_1,int param_2,bool param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (param_1 != (uchar *)0x0) {
    iVar1 = param_2;
  }
  iVar2 = param_2;
  if ((param_1 != (uchar *)0x0 && param_2 != 0) && -1 < iVar1) {
    do {
      iVar1 = *(int *)(this + 0x28);
      if (iVar2 <= *(int *)(this + 0x28)) {
        iVar1 = iVar2;
      }
      iVar1 = writeOnce(this,param_1,iVar1,param_3);
      param_1 = param_1 + iVar1;
      if (iVar1 < 1) break;
      iVar2 = iVar2 - iVar1;
      *(int *)(this + 0x78) = iVar1 + *(int *)(this + 0x78);
    } while (0 < iVar2);
    iVar2 = param_2 - iVar2;
  }
  else {
    audioPrint("<3>[%s %s %s %d] ERR: ",*(char **)(this + 4),"src/ClientSink.cpp","write",0x166,
               "Invalid param, buffer=0x%x, len=%d\n",param_1,param_2);
    iVar2 = -3000;
  }
  return iVar2;
}
