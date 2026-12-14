// 功能：实现 mmc_sd_get_cid：查询、读取或获取所需数据；调用 mmc_go_idle、mmc_send_if_cond、mmc_send_app_op_cond、mmc_send_cid、mmc_all_send_cid，操作全局量 LAB_00016012、LAB_00015f6e，根据条件分支处理，包含循环遍历。
// 名称：mmc_sd_get_cid
// 地址：0x15f28
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sd_get_cid(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 10;
  uVar3 = param_2;
  do {
    if (iVar4 == 0) goto LAB_00016012;
    mmc_go_idle(param_1);
    iVar1 = mmc_send_if_cond(param_1,uVar3);
    if (iVar1 == 0) {
      uVar3 = uVar3 | 0x40000000;
    }
    if ((*(uint *)(param_1 + 0x174) & 0xf8000) != 0) {
      uVar3 = uVar3 | 0x1000000;
    }
LAB_00015f6e:
    uVar2 = (uint)*(ushort *)(param_1 + 0x19c);
    iVar1 = 1 << (uVar2 & 0xff);
    if (uVar2 == 0x12) {
LAB_00015ff0:
      uVar2 = *(uint *)(param_1 + 0x16c);
LAB_00015f88:
      if (0x96 < uVar2) {
        uVar3 = uVar3 | 0x10000000;
      }
    }
    else if (iVar1 < 0x40001) {
      if (uVar2 == 7) {
        uVar2 = *(uint *)(param_1 + 0x170);
        goto LAB_00015f88;
      }
      if (uVar2 == 0x11) goto LAB_00015ff0;
    }
    else if ((iVar1 - 0x100000U & 0xffefffff) == 0) {
      uVar2 = *(uint *)(param_1 + 0x168);
      goto LAB_00015f88;
    }
    iVar1 = mmc_send_app_op_cond(param_1,uVar3,param_4);
    if (iVar1 != 0) {
      return;
    }
    uVar2 = *(uint *)(param_1 + 0x174) & 0x10;
    if (param_4 == (uint *)0x0 || uVar2 != 0) {
LAB_00015fde:
      if (uVar2 != 0) {
        mmc_send_cid(param_1,param_3);
        return;
      }
LAB_00016006:
      mmc_all_send_cid(param_1,param_3);
      return;
    }
    if ((*param_4 & 0x41000000) != 0x41000000) goto LAB_00016006;
    iVar1 = mmc_set_signal_voltage(param_1,1,param_2);
    if (iVar1 != -0xb) {
      if (iVar1 == 0) {
        uVar2 = *(uint *)(param_1 + 0x174) & 0x10;
        goto LAB_00015fde;
      }
LAB_00016012:
      iVar4 = *(int *)(param_1 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_1 + 0x10);
      }
      uVar3 = uVar3 & 0xfeffffff;
      printk(&_LC13,iVar4);
      mmc_go_idle(param_1);
      iVar4 = mmc_send_if_cond(param_1,uVar3);
      if (iVar4 == 0) {
        uVar3 = uVar3 | 0x40000000;
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
      }
      goto LAB_00015f6e;
    }
    iVar4 = iVar4 + -1;
  } while( true );
}
