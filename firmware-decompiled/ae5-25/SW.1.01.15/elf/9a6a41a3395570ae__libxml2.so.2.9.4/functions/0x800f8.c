// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT_000c5314，根据条件分支处理。
// 名称：FUN_000800f8
// 地址：0x800f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool FUN_000800f8(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return false;
  }
  iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 0xc),&DAT_000c5314);
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"http://www.w3.org/XML/1998/namespace");
  return iVar1 != 0;
}
