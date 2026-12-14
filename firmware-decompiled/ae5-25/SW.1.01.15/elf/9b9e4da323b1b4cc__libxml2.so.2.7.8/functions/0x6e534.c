// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT_000a97db，根据条件分支处理。
// 名称：FUN_0006e534
// 地址：0x6e534
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_0006e534(int param_1)

{
  int iVar1;
  bool bVar2;

  if ((param_1 == 0) ||
     (iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 0xc),&DAT_000a97db), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    iVar1 = xmlStrEqual(*(undefined4 *)(param_1 + 8),"http://www.w3.org/XML/1998/namespace");
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
