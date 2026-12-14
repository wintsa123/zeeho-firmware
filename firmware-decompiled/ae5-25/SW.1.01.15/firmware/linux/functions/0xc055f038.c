// 功能：导出旧式 8 位屏幕翻译表到用户态：console_lock 下逐项用 conv_uni_to_pc 计算并回写。
// 名称：con_get_trans_old
// 地址：0xc055f038
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 con_get_trans_old(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  undefined1 auStack_a0 [128];

  uVar4 = *(uint *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8);
  uVar2 = param_1 + 0x100;
  uVar3 = uVar2;
  if (param_1 < 0xffffff00) {
    uVar3 = (uVar2 - uVar4) - 1;
  }
  if (param_1 < 0xffffff00 && uVar2 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    console_lock(param_1,param_2,uVar3);
    puVar5 = (undefined2 *)&UNK_c081e266;
    do {
      puVar5 = puVar5 + 1;
      uVar3 = conv_uni_to_pc(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14),*puVar5);
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = 0;
      }
      __put_user_1(param_1,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,uVar3);
      param_1 = param_1 + 1;
    } while (puVar5 != (undefined2 *)&UNK_c081e466);
    console_unlock();
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}
