// 功能：功能未能确认；可见对 jpeg_suppress_tables、jinit_compress_master 的调用。
// 名称：jpeg_start_compress
// 地址：0x12e14
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_start_compress(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (iVar2 != 100) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  if (param_2 != 0) {
    jpeg_suppress_tables(param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  jinit_compress_master(param_1);
  (**(code **)param_1[0x53])(param_1);
  param_1[0x38] = 0;
  if (param_1[0x2c] == 0) {
    iVar2 = 0x65;
  }
  else {
    iVar2 = 0x66;
  }
  param_1[5] = iVar2;
  return;
}
