// 功能：通过 hidraw 发送报告：校验长度 2..8192，复制用户缓冲，再调用驱动的 raw_request 或 output_report。
// 名称：hidraw_send_report
// 地址：0xc060c80c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined1 * hidraw_send_report(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  int aiStack_20 [2];

  iVar4 = *(int *)(&DAT_c084b0b8 + (*(uint *)(*(int *)(param_1 + 0x10) + 0x2c) & 0xfffff) * 4);
  if ((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0)) {
    return (undefined1 *)0xffffffed;
  }
  iVar4 = *(int *)(iVar4 + 0x14);
  if (0x2000 < param_3) {
    dev_warn(iVar4 + 0xc88,"pid %d passed too large report\n",
             *(undefined4 *)(*(int *)(((uint)aiStack_20 & 0xffffe000) + 0xc) + 0x1e8));
    return &DAT_ffffffea;
  }
  if (param_3 < 2) {
    dev_warn(iVar4 + 0xc88,"pid %d passed too short report\n",
             *(undefined4 *)(*(int *)(((uint)aiStack_20 & 0xffffe000) + 0xc) + 0x1e8));
    return &DAT_ffffffea;
  }
  puVar1 = (undefined1 *)memdup_user(param_2,param_3);
  if ((undefined1 *)0xfffff000 < puVar1) {
    return puVar1;
  }
  if ((param_4 == 1) && (-1 < *(int *)(iVar4 + 0xdd0) << 0xd)) {
    if (puVar1 != (undefined1 *)0x0) {
      iVar5 = *(int *)(iVar4 + 0xdc4);
      if (*(code **)(iVar5 + 0x24) != (code *)0x0) {
        puVar2 = (undefined1 *)(**(code **)(iVar5 + 0x24))(iVar4,puVar1,param_3);
        if (puVar2 != (undefined1 *)0xffffffda) goto LAB_c060c876;
        iVar5 = *(int *)(iVar4 + 0xdc4);
      }
      uVar3 = *puVar1;
LAB_c060c864:
      aiStack_20[1] = 9;
      aiStack_20[0] = param_4;
      puVar2 = (undefined1 *)(**(code **)(iVar5 + 0x20))(iVar4,uVar3,puVar1,param_3);
      goto LAB_c060c876;
    }
  }
  else {
    uVar3 = *puVar1;
    if (puVar1 != (undefined1 *)0x0) {
      iVar5 = *(int *)(iVar4 + 0xdc4);
      goto LAB_c060c864;
    }
  }
  puVar2 = &DAT_ffffffea;
LAB_c060c876:
  kfree(puVar1);
  return puVar2;
}
