// 功能：初始化 A2DP/AVDTP 实例：清零全局控制块，记录接收回调与角色，设置默认/自定义流参数。
// 名称：lib_avdtp_init
// 地址：0x67bd4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avdtp_init(int param_1,int param_2,int *param_3)

{
  int *piVar1;

  if (DAT_00162c98 != 0) {
    return 0x58;
  }
  piVar1 = memset(&DAT_00162c98,0,0x180);
  *piVar1 = param_2;
  piVar1[0x5f] = param_1;
  if (param_3 == (int *)0x0) {
    if (param_2 != 1) {
      piVar1[1] = 0x3002bb80;
      *(undefined2 *)(piVar1 + 2) = 1;
      return 0;
    }
    *(undefined2 *)(piVar1 + 2) = 1;
    piVar1[1] = 0x35020000;
  }
  else {
    piVar1[1] = *param_3;
    *(short *)(piVar1 + 2) = (short)param_3[1];
  }
  return 0;
}
