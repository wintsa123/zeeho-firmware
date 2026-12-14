// 功能：更新组播组源过滤：按delta删除源清单中的若干源，逐个调用ip_mc_del1_src并在RCU/softirq保护下维护sfcount。
// 名称：ip_mc_del_src
// 地址：0xc067b638
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip_mc_del_src(int param_1,int *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_98 [128];

  if (param_1 == 0) {
    uVar6 = 0xffffffed;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x10);
    if (iVar4 != 0) {
      do {
        if (*param_2 == *(int *)(iVar4 + 4)) {
          *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) =
               *(int *)(((uint)(auStack_98 + 0x80) & 0xffffe000) + 4) + 0x200;
          if (param_6 == 0) {
            iVar2 = iVar4 + param_3 * 4;
            uVar6 = 0xffffffea;
            iVar5 = *(int *)(iVar2 + 0x14);
            if (iVar5 == 0) goto LAB_c067b6a4;
            *(int *)(iVar2 + 0x14) = iVar5 + -1;
          }
          if (param_4 < 1) {
            uVar6 = 0;
          }
          else {
            uVar6 = 0;
            iVar2 = param_5;
            do {
              iVar5 = iVar2 + 4;
              uVar1 = ip_mc_del1_src(iVar4,param_3,iVar2);
              uVar3 = uVar1 >> 0x1f;
              if (uVar6 != 0) {
                uVar3 = 0;
              }
              if (uVar3 != 0) {
                uVar6 = uVar1;
              }
              iVar2 = iVar5;
            } while (param_5 + param_4 * 4 != iVar5);
          }
          if (((*(int *)(iVar4 + 8) == 0) && (*(int *)(iVar4 + 0x14) == 0)) &&
             (*(int *)(iVar4 + 0x18) != 0)) {
            *(undefined4 *)(iVar4 + 8) = 1;
          }
LAB_c067b6a4:
          __local_bh_enable_ip(0xc067b6a4,0x200);
          return uVar6;
        }
        iVar4 = *(int *)(iVar4 + 0x1c);
      } while (iVar4 != 0);
    }
    uVar6 = 0xfffffffd;
  }
  return uVar6;
}
