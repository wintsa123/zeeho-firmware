// 功能：实现 att_pend_check：检查条件或比较数据并返回判断结果；调用 att_disconnect、timer_cancel、att_timer_start、__stack_chk_fail，操作全局量 LAB_0027927c、LAB_0027927a，根据条件分支处理，读写参数对象字段。
// 名称：att_pend_check
// 地址：0x279250
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_pend_check(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  if ((int)(param_2 << 0x1f) < 0) {
    uVar4 = (uint)*(ushort *)(param_1 + 0x10);
    if (param_2 != (uVar4 & 0x1f)) {
      if (param_2 == 0x1d) {
        if (-1 < (int)(uVar4 << 0x10)) {
          uVar3 = 1;
          *(ushort *)(param_1 + 0x10) = ~((ushort)~(ushort)((uVar4 << 0x11) >> 0x10) >> 1);
          goto LAB_0027927c;
        }
      }
      else {
        if (param_2 == 0x1b) goto LAB_0027927a;
        if (param_2 == 1) goto LAB_00279276;
      }
      goto LAB_002792a6;
    }
    *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xffe0;
    goto LAB_00279276;
  }
  if (-1 < (int)(param_2 << 0x19)) {
    uVar1 = *(ushort *)(param_1 + 0x10);
    if (param_2 == 0x1e) {
      if (-1 < (int)((uint)uVar1 << 0x18)) goto LAB_002792a6;
      *(ushort *)(param_1 + 0x10) = uVar1 & 0xff7f;
    }
    else if ((uVar1 & 0x1f00) != 0) {
LAB_002792a6:
      att_disconnect(param_1);
      uVar3 = 0;
      goto LAB_0027927c;
    }
LAB_00279276:
    if ((*(short *)(param_1 + 4) != 0) &&
       (timer_cancel(param_1 + 0x18), *(char *)(param_1 + 0x10) != '\0')) {
      att_timer_start(param_1);
    }
  }
LAB_0027927a:
  uVar3 = 1;
LAB_0027927c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
