// 功能：读取任务 cputime：先复制 utime/stime 源字段，再用序号锁读 vtime 快照并把尚未计入的运行时间（vtime_snap 换算值）补到用户或系统时间输出，最终写回 param_6/param_7。
// 名称：fetch_task_cputime
// 地址：0xc0435c34
// 组件：Linux
// 反编译器：Ghidra 12.2

void fetch_task_cputime(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                       undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_30;
  int iStack_2c;

  do {
    *param_6 = 0;
    param_6[1] = 0;
    *param_7 = 0;
    param_7[1] = 0;
    iVar2 = *(int *)(param_1 + 0x298);
    while (iVar2 << 0x1f < 0) {
      iVar2 = *(int *)(param_1 + 0x298);
    }
    if (param_2 != (undefined4 *)0x0) {
      uVar3 = param_4[1];
      *param_2 = *param_4;
      param_2[1] = uVar3;
    }
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = param_5[1];
      *param_3 = *param_5;
      param_3[1] = uVar3;
    }
    iVar5 = *(int *)(param_1 + 0x2a8);
    if ((iVar5 != 0) && (*(int *)(param_1 + 0x1e8) != 0)) {
      uVar4 = *(uint *)(param_1 + 0x2a0);
      if ((int)(-30000 - uVar4) < 0) {
        uStack_30 = 0;
        iStack_2c = 0;
      }
      else {
        lVar1 = (ulonglong)(-uVar4 - 30000) * 10000000;
        iStack_2c = (-(uint)(0xffff8ad0 < uVar4) - *(int *)(param_1 + 0x2a4)) * 10000000 +
                    (int)((ulonglong)lVar1 >> 0x20);
        uStack_30 = (undefined4)lVar1;
      }
      if ((iVar5 == 1) || (*(int *)(param_1 + 0xc) << 0x1b < 0)) {
        *param_6 = uStack_30;
        param_6[1] = iStack_2c;
      }
      else if (iVar5 == 2) {
        *param_7 = uStack_30;
        param_7[1] = iStack_2c;
      }
    }
  } while (*(int *)(param_1 + 0x298) != iVar2);
  return;
}
