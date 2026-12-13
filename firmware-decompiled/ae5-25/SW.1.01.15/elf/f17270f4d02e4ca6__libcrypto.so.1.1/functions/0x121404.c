// 功能：功能未能确认。
// 名称：OBJ_new_nid
// 地址：0x121404
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_new_nid(int num)

{
  int iVar1;

  iVar1 = DAT_001dc0c8;
  DAT_001dc0c8 = num + DAT_001dc0c8;
  return iVar1;
}
