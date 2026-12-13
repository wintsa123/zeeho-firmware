// 功能：功能未能确认。
// 名称：OBJ_new_nid
// 地址：0x1bffb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_new_nid(int num)

{
  int iVar1;

  iVar1 = DAT_0036284c;
  DAT_0036284c = DAT_0036284c + num;
  return iVar1;
}
