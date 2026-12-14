// 功能：genetlink 控制族家族列表 dump 回调：按 cb->args[0] 记录的位置遍历家族哈希数组，跳过未注册项，调用 ctrl_fill_info 生成新族消息，写满或遍历完返回。
// 名称：ctrl_dumpfamily
// 地址：0xc0648aa4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ctrl_dumpfamily(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;

  uVar5 = param_2[10];
  iVar4 = param_2[0xb];
  if ((int)uVar5 < 0x10) {
    do {
      iVar3 = 0;
      for (puVar2 = *(undefined4 **)(&DAT_c084c488 + (uVar5 & 0xf) * 8);
          (undefined4 *)(&DAT_c084c488 + (uVar5 & 0xf) * 8) != puVar2;
          puVar2 = (undefined4 *)*puVar2) {
        iVar3 = iVar3 + 1;
        if ((iVar4 <= iVar3) &&
           (iVar1 = ctrl_fill_info(puVar2 + -0x13,*(undefined4 *)(*param_2 + 0x24),
                                   *(undefined4 *)(param_2[1] + 8),2,param_1,1), iVar1 < 0))
        goto LAB_c0648b16;
      }
      uVar5 = uVar5 + 1;
      iVar4 = 0;
    } while (uVar5 != 0x10);
  }
  else {
    iVar3 = 0;
  }
LAB_c0648b16:
  param_2[10] = uVar5;
  param_2[0xb] = iVar3;
  return *(undefined4 *)(param_1 + 0x54);
}
