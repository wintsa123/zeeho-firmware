// 功能：实现 dm_sm_pair_at_link_setup：处理相关业务逻辑；调用 find_service、__stack_chk_fail，操作全局量 DAT_0047f392、DAT_0047f396，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_pair_at_link_setup
// 地址：0x265930
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_pair_at_link_setup(int param_1,short *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;

  iVar2 = __stack_chk_guard;
  if ((((DAT_0047f392 - 2U & 0xfd) == 0) && (DAT_0047f396 != 0 && param_2 != (short *)0x0)) &&
     (*param_2 != 0)) {
    if (*param_2 != 1) {
      piVar4 = (int *)find_service(param_2,param_1 + 0xc);
      if (*piVar4 == 0) {
        uVar1 = DAT_0047f390;
      }
      else {
        uVar1 = *(ushort *)(*piVar4 + 8);
      }
      if ((uVar1 & 0x30) == 0) goto LAB_0026594e;
    }
    if (DAT_0047f396 == 1) {
      uVar3 = 1;
    }
    else if (((*(ushort *)(param_1 + 0x1c) & ~DAT_0047f396) == 0) &&
            (*(char *)(param_1 + 0x4c) == '\0')) {
      uVar3 = (*(ushort *)(param_1 + 0x48) & 10) == 10;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
LAB_0026594e:
    uVar3 = 2;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
