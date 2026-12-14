// 功能：实现 att_pend_set：设置、写入或发送数据；调用 att_timer_start、__stack_chk_fail，操作全局量 LAB_0027920e，根据条件分支处理，读写参数对象字段。
// 名称：att_pend_set
// 地址：0x2791dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_pend_set(int param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = __stack_chk_guard;
  if ((param_2 & 1) == 0) {
    uVar3 = 0;
    if ((int)(param_2 << 0x19) < 0) goto LAB_0027920e;
    if (param_2 == 0x1e) {
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0x7fff;
      goto LAB_0027920e;
    }
    sVar1 = *(short *)(param_1 + 4);
    *(ushort *)(param_1 + 0x10) = (ushort)param_2 | 1 | *(ushort *)(param_1 + 0x10) & 0xffe0;
  }
  else {
    if (param_2 != 0x1d) {
      uVar3 = 0;
      goto LAB_0027920e;
    }
    *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 0x80;
    sVar1 = *(short *)(param_1 + 4);
  }
  if (sVar1 == 0) {
    uVar3 = 1;
  }
  else {
    att_timer_start();
    uVar3 = 1;
  }
LAB_0027920e:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
