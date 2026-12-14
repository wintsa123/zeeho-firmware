// 功能：实现 getsubstringlen：处理相关业务逻辑；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getsubstringlen
// 地址：0x291aa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00291b28) */

void getsubstringlen(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  if (param_2 < 0) {
    return;
  }
  bVar1 = *param_1;
  do {
    if ((bVar1 & 0xfc) == 0xfc) {
      iVar2 = iVar2 + 6;
      if (param_2 < iVar2) {
        return;
      }
      param_1 = param_1 + 6;
    }
    else {
      if ((bVar1 & 0xf8) == 0xf8) {
        iVar3 = 5;
      }
      else if ((bVar1 & 0xf0) == 0xf0) {
        iVar3 = 4;
      }
      else if ((bVar1 & 0xe0) == 0xe0) {
        iVar3 = 3;
      }
      else if ((bVar1 & 0xc0) == 0xc0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      iVar2 = iVar2 + iVar3;
      if (param_2 < iVar2) {
        return;
      }
      param_1 = param_1 + iVar3;
    }
    bVar1 = *param_1;
  } while( true );
}
