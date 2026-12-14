// 功能：RTM_GETADDR dump 回调：按设备索引与地址索引遍历各接口的 in_ifaddr 列表，调用 inet_fill_ifaddr 将条目写入 netlink skb，设置 NLM_F_MULTI 标志并保存续传游标。
// 名称：inet_dump_ifaddr
// 地址：0xc067805c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_dump_ifaddr(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_38;

  iVar2 = param_2[10];
  iVar7 = param_2[0xb];
  iVar4 = param_2[0xc];
  iStack_38 = iVar2;
  if (iVar2 < 0x100) {
    iVar6 = iVar4;
    iVar8 = iVar7;
    do {
      param_2[9] = DAT_c082e378 ^ DAT_c082e570;
      iVar7 = 0;
      if (*(int *)(iStack_38 * 4) != 0) {
        iVar5 = *(int *)(iStack_38 * 4) + -0x220;
        if (iVar5 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          do {
            if (iVar8 <= iVar7) {
              bVar9 = SBORROW4(iVar8,iVar7);
              iVar3 = iVar8 - iVar7;
              if (iVar7 <= iVar8) {
                bVar9 = SBORROW4(iVar2,iStack_38);
                iVar3 = iVar2 - iStack_38;
              }
              if (iVar3 < 0 != bVar9) {
                iVar6 = 0;
              }
              if (*(int *)(iVar5 + 0x1bc) != 0) {
                iVar3 = *(int *)(*(int *)(iVar5 + 0x1bc) + 0xc);
                if (iVar3 == 0) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = 0;
                  do {
                    if (iVar6 <= iVar4) {
                      iVar1 = inet_fill_ifaddr(param_1,iVar3,*(undefined4 *)(*param_2 + 0x24),
                                               *(undefined4 *)(param_2[1] + 8),0x14,2);
                      if (iVar1 < 0) goto LAB_c0678132;
                      iVar1 = param_2[9];
                      if ((param_2[8] != 0) && (param_2[8] != iVar1)) {
                        *(ushort *)(*(int *)(param_1 + 0xa8) + 6) =
                             *(ushort *)(*(int *)(param_1 + 0xa8) + 6) | 0x10;
                        iVar1 = param_2[9];
                      }
                      param_2[8] = iVar1;
                    }
                    iVar3 = *(int *)(iVar3 + 8);
                    iVar4 = iVar4 + 1;
                  } while (iVar3 != 0);
                }
              }
            }
            iVar7 = iVar7 + 1;
          } while ((*(int *)(iVar5 + 0x220) != 0) &&
                  (iVar5 = *(int *)(iVar5 + 0x220) + -0x220, iVar5 != 0));
        }
      }
      iVar8 = 0;
      iStack_38 = iStack_38 + 1;
    } while (iStack_38 != 0x100);
  }
LAB_c0678132:
  param_2[0xc] = iVar4;
  param_2[10] = iStack_38;
  param_2[0xb] = iVar7;
  return *(undefined4 *)(param_1 + 0x54);
}
