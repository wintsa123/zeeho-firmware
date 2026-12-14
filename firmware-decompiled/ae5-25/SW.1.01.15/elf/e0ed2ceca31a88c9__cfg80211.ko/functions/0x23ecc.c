// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla_parse、nla_memcpy、__dev_get_by_index、software_udf，操作全局量 DAT_000353fc、DAT_000353cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023ecc
// 地址：0x23ecc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00023ecc(int param_1,int *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_20 [4];
  int local_1c;

  iVar4 = DAT_000353fc;
  uVar5 = **(uint **)(param_1 + 4);
  if ((DAT_000353cc + 0x14U <= uVar5) &&
     (uVar2 = DAT_000353cc + 7U & 0xfffffffc,
     iVar3 = nla_parse(DAT_000353fc,DAT_000353e4,(int)*(uint **)(param_1 + 4) + uVar2 + 0x10,
                       (uVar5 - uVar2) + -0x10,&DAT_0002da90), iVar3 == 0)) {
    *(bool *)(param_2 + 7) = *(int *)(iVar4 + 0x2b8) != 0;
    if (*(int *)(iVar4 + 4) != 0) {
      *param_2 = *(int *)(*(int *)(iVar4 + 4) + 4);
      param_2[1] = 0;
    }
    if (*(int *)(iVar4 + 0x264) != 0) {
      nla_memcpy(auStack_20);
      *param_2 = local_1c;
      param_2[1] = 0;
    }
    if (*(int *)(iVar4 + 0xc) != 0) {
      iVar4 = __dev_get_by_index(&init_net,*(undefined4 *)(*(int *)(iVar4 + 0xc) + 4));
      if (iVar4 == 0) {
        return 0xffffffed;
      }
      if (*(int **)(iVar4 + 0x1cc) != (int *)0x0) {
        iVar4 = **(int **)(iVar4 + 0x1cc);
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0x23f6e);
          (*pcVar1)();
        }
        iVar4 = *(int *)(iVar4 + -0x108);
        *param_2 = iVar4;
        param_2[1] = iVar4 >> 0x1f;
        return 0;
      }
    }
  }
  return 0;
}
