// 功能：功能未能确认；可见对 xmlHashScanFull 的调用。
// 名称：xmlHashScan
// 地址：0x47152
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlHashScan(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;

  local_10 = param_2;
  uStack_c = param_3;
  uStack_8 = param_3;
  xmlHashScanFull(param_1,&LAB_000468e4_1,&local_10);
  return;
}
