// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009030a，操作全局量 LAB_00092012，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091fe2
// 地址：0x91fe2
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_00091fe2(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if (uVar1 == 0x27) {
    uVar1 = (uint)param_1[1];
    if ((uVar1 != 0) && (param_1[2] == 0x27)) {
      if (param_1[3] != 0) {
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
  }
  else if (uVar1 == 0x55) {
    if (param_1[1] == 0x2b) {
      *param_1 = 0x30;
      param_1[1] = 0x78;
LAB_00092012:
      uVar1 = FUN_0009030a(param_1,0);
      return uVar1;
    }
  }
  else if (uVar1 - 0x30 < 10) goto LAB_00092012;
  return 0xffffffff;
}
