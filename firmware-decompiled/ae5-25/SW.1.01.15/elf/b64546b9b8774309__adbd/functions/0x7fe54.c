// 功能：功能未能确认；检查条件 *param_1 == 1。
// 名称：FUN_0007fe54
// 地址：0x7fe54
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0007fe54(int *param_1)

{
  if (*param_1 == 1) {
    FUN_0002963a(param_1[1] + 0x10,1,3,"x509_lu.c",0x195);
  }
  else if (*param_1 == 2) {
    FUN_0002963a(param_1[1] + 0xc,1,6,"x509_lu.c",0x198);
  }
  return;
}
