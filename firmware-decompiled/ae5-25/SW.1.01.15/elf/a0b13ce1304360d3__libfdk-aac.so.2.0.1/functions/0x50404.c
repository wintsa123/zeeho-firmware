// 功能：功能未能确认；可见将 0 写入 param_1 偏移 9 处的操作。
// 名称：FUN_00050404
// 地址：0x50404
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050404(uint *param_1,uint param_2)

{
  if (param_1 != (uint *)0x0) {
    if ((int)param_2 < -0x61) {
      if (-0x65 < (int)param_2) {
        *param_1 = param_2;
        *(undefined1 *)(param_1 + 9) = 0;
        *(undefined1 *)(param_1 + 0x13) = 0;
        return 0;
      }
    }
    else if (param_2 < 2) {
      *param_1 = param_2;
      *(undefined1 *)((int)param_1 + 0x2d) = 1;
      *(undefined1 *)((int)param_1 + 0x2e) = 0x3f;
      param_1[0x12] = 0x6000000;
      return 0;
    }
  }
  return 0xfffff830;
}
