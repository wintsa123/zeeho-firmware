// 功能：处理 RTM_DELRULE：校验消息长度、按 family 查找规则操作集并解析 nlattr，匹配规则属性（动作、表、优先级、iif/oif、src/dst、mark 等）后调用删除回调摘除规则、更新 GOTO 计数、发送 RTM_DELRULE 通知并 RCU 释放规则；未找到返回 -ENOENT。
// 名称：fib_nl_delrule
// 地址：0xc063c774
// 组件：Linux
// 反编译器：Ghidra 12.2

int fib_nl_delrule(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iStack_80;
  int iStack_7c;
  undefined1 auStack_78 [12];
  int iStack_6c;
  int iStack_60;
  int iStack_50;
  int iStack_48;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;

  if (*param_2 < 0x1c) {
    iVar7 = -0x16;
  }
  else {
    iVar2 = lookup_rules_ops_constprop_0((char)param_2[4]);
    iVar7 = -0x61;
    if (iVar2 != 0) {
      if (*param_2 < 0x1c) {
        iVar7 = -0x16;
      }
      else {
        iVar7 = nla_parse(auStack_78,0x13,param_2 + 7,*param_2 - 0x1c,*(undefined4 *)(iVar2 + 0x44))
        ;
        if (-1 < iVar7) {
          iVar7 = validate_rulemsg(param_2 + 4,auStack_78,iVar2);
          if (-1 < iVar7) {
            piVar5 = (int *)(iVar2 + 0x48);
            for (piVar6 = (int *)*piVar5; piVar6 != piVar5; piVar6 = (int *)*piVar6) {
              if ((*(char *)((int)param_2 + 0x17) == '\0') ||
                 (*(char *)(piVar6 + 8) == *(char *)((int)param_2 + 0x17))) {
                if (iStack_3c == 0) {
                  uVar3 = (uint)(byte)param_2[5];
                }
                else {
                  uVar3 = *(uint *)(iStack_3c + 4);
                }
                if ((((((uVar3 == 0) || (piVar6[7] == uVar3)) &&
                      ((iStack_60 == 0 || (piVar6[0xf] == *(int *)(iStack_60 + 4))))) &&
                     ((iStack_6c == 0 || (iVar7 = nla_strcmp(iStack_6c,piVar6 + 0x12), iVar7 == 0)))
                     ) && ((iStack_34 == 0 ||
                           (iVar7 = nla_strcmp(iStack_34,piVar6 + 0x16), iVar7 == 0)))) &&
                   (((((iStack_50 == 0 || (piVar6[4] == *(int *)(iStack_50 + 4))) &&
                      ((iStack_38 == 0 || (piVar6[5] == *(int *)(iStack_38 + 4))))) &&
                     ((iStack_48 == 0 ||
                      (iVar7 = piVar6[10], iVar8 = piVar6[0xb], nla_memcpy(&iStack_80),
                      iVar8 == iStack_7c && iVar7 == iStack_80)))) &&
                    (((iStack_2c == 0 || (*(char *)((int)piVar6 + 0x21) == *(char *)(iStack_2c + 4))
                      ) && (iVar7 = (**(code **)(iVar2 + 0x30))(piVar6,param_2 + 4,auStack_78),
                           iVar7 != 0)))))) {
                  if (piVar6[6] << 0x1f < 0) {
                    iVar7 = -1;
                  }
                  else if ((*(code **)(iVar2 + 0x2c) == (code *)0x0) ||
                          (iVar7 = (**(code **)(iVar2 + 0x2c))(piVar6), iVar7 == 0)) {
                    if (piVar6[0xb] != 0 || piVar6[10] != 0) {
                      ip_tunnel_unneed_metadata();
                    }
                    piVar4 = (int *)piVar6[1];
                    iVar7 = *piVar6;
                    *(int **)(iVar7 + 4) = piVar4;
                    *piVar4 = iVar7;
                    piVar6[1] = 0x200;
                    iVar7 = *(int *)(iVar2 + 0x18);
                    if (*(char *)(piVar6 + 8) == '\x02') {
                      iVar7 = iVar7 + -1;
                      *(int *)(iVar2 + 0x18) = iVar7;
                      if (piVar6[0xc] == 0) {
                        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
                      }
                    }
                    if (0 < iVar7) {
                      for (piVar4 = *(int **)(iVar2 + 0x48); piVar5 != piVar4;
                          piVar4 = (int *)*piVar4) {
                        if ((int *)piVar4[0xc] == piVar6) {
                          piVar4[0xc] = 0;
                          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
                        }
                      }
                    }
                    notify_rule_change(0x21,piVar6,iVar2,param_2,*(undefined4 *)(param_1 + 0x24));
                    piVar5 = piVar6 + 0xe;
                    HintPreloadData(piVar5);
                    do {
                      ExclusiveAccess(piVar5);
                      iVar7 = *piVar5;
                      bVar1 = (bool)hasExclusiveAccess(piVar5);
                    } while (!bVar1);
                    *piVar5 = iVar7 + -1;
                    if (iVar7 + -1 == 0) {
                      call_rcu_sched(piVar6 + 0x1a,0x68);
                    }
                    if (*(code **)(iVar2 + 0x3c) != (code *)0x0) {
                      (**(code **)(iVar2 + 0x3c))(iVar2);
                    }
                    module_put(*(undefined4 *)(iVar2 + 0x50));
                    return 0;
                  }
                  goto LAB_c063c924;
                }
              }
            }
            iVar7 = -2;
          }
        }
      }
LAB_c063c924:
      module_put(*(undefined4 *)(iVar2 + 0x50));
      return iVar7;
    }
  }
  return iVar7;
}
