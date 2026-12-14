// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002f23c、LAB_0002f178，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f0cc
// 地址：0x2f0cc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0002f0cc(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 uint param_7,int param_8,int param_9,int *param_10,int *param_11)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *local_50;
  int *local_4c;

  bVar1 = param_8 == 6 || param_8 == 3;
  if (bVar1) {
    local_4c = (int *)*param_10;
    piVar4 = (int *)*param_11;
    piVar6 = piVar4;
    piVar7 = local_4c;
  }
  else {
    piVar4 = (int *)*param_10;
    piVar6 = (int *)*param_11;
    local_4c = piVar4;
    piVar7 = (int *)*param_11;
  }
  if (!(piVar4 != (int *)0x0 && piVar7 != (int *)0x0)) {
LAB_0002f23c:
    *param_10 = (int)local_4c;
    *param_11 = (int)piVar6;
    return;
  }
  do {
    piVar3 = (int *)piVar4[3];
    local_50 = (int *)piVar4[4];
    iVar5 = *piVar4;
    if (param_8 == 6 || param_8 == 3) {
      piVar2 = local_50;
    }
    else {
      piVar2 = piVar3;
    }
    if (param_9 < 0) {
      if (((((((param_1 == 0) || (*(int *)(iVar5 + 0xc) == param_1)) &&
             ((param_2 == 0 || ((param_2 & *(uint *)(iVar5 + 0x10)) != 0)))) &&
            ((param_3 == 0 || ((param_3 & *(uint *)(iVar5 + 0x14)) != 0)))) &&
           ((param_4 == 0 || ((param_4 & *(uint *)(iVar5 + 0x18)) != 0)))) &&
          ((((param_5 == 0 || ((param_5 & *(uint *)(iVar5 + 0x1c)) != 0)) &&
            ((param_6 == 0 || (*(int *)(iVar5 + 0x20) == param_6)))) &&
           (((param_7 & 0x1f) == 0 || ((param_7 & *(uint *)(iVar5 + 0x30) & 0x1f) != 0)))))) &&
         (((param_7 & 0x20) == 0 || ((int)((*(uint *)(iVar5 + 0x30) & param_7) << 0x1a) < 0))))
      goto joined_r0x0002f1fa;
LAB_0002f178:
      if (piVar2 == (int *)0x0 || piVar7 == piVar4) goto LAB_0002f23c;
    }
    else {
      if (*(int *)(iVar5 + 0x38) != param_9) goto LAB_0002f178;
joined_r0x0002f1fa:
      if (param_8 != 1) {
        if (param_8 == 4) {
          if (piVar4 != piVar6 && piVar4[1] != 0) {
            if (piVar4 == local_4c) {
              local_4c = piVar3;
            }
            if (local_50 != (int *)0x0) {
              local_50[3] = (int)piVar3;
              piVar3 = (int *)piVar4[3];
            }
            if (piVar3 != (int *)0x0) {
              piVar3[4] = (int)local_50;
            }
            piVar6[3] = (int)piVar4;
            piVar4[4] = (int)piVar6;
            piVar4[3] = 0;
            piVar6 = piVar4;
          }
        }
        else if (param_8 == 3) {
          if (piVar4[1] != 0) {
            if (piVar4 != local_4c) {
              if (piVar4 == piVar6) {
                piVar6 = local_50;
              }
              if (piVar3 != (int *)0x0) {
                piVar3[4] = (int)local_50;
                local_50 = (int *)piVar4[4];
              }
              if (local_50 != (int *)0x0) {
                local_50[3] = (int)piVar3;
              }
              local_4c[4] = (int)piVar4;
              piVar4[3] = (int)local_4c;
              piVar4[4] = 0;
              local_4c = piVar4;
            }
            piVar4[1] = 0;
          }
        }
        else if (bVar1) {
          if (piVar4 != local_4c && piVar4[1] != 0) {
            if (piVar4 == piVar6) {
              piVar6 = local_50;
            }
            if (piVar3 != (int *)0x0) {
              piVar3[4] = (int)local_50;
              local_50 = (int *)piVar4[4];
            }
            if (local_50 != (int *)0x0) {
              local_50[3] = (int)piVar3;
            }
            local_4c[4] = (int)piVar4;
            piVar4[3] = (int)local_4c;
            piVar4[4] = 0;
            local_4c = piVar4;
          }
        }
        else if (param_8 == 2) {
          if (piVar4 == local_4c) {
            local_4c = piVar3;
          }
          else {
            local_50[3] = (int)piVar3;
            piVar3 = (int *)piVar4[3];
          }
          if (piVar4 == piVar6) {
            piVar6 = local_50;
          }
          piVar4[1] = 0;
          if (piVar3 != (int *)0x0) {
            piVar3[4] = (int)local_50;
            local_50 = (int *)piVar4[4];
          }
          if (local_50 != (int *)0x0) {
            local_50[3] = (int)piVar3;
          }
          piVar4[3] = 0;
          piVar4[4] = 0;
        }
        goto LAB_0002f178;
      }
      if (piVar4[1] != 0) goto LAB_0002f178;
      if (piVar4 != piVar6) {
        if (piVar4 == local_4c) {
          local_4c = piVar3;
        }
        if (local_50 != (int *)0x0) {
          local_50[3] = (int)piVar3;
          piVar3 = (int *)piVar4[3];
        }
        if (piVar3 != (int *)0x0) {
          piVar3[4] = (int)local_50;
        }
        piVar6[3] = (int)piVar4;
        piVar4[4] = (int)piVar6;
        piVar4[3] = 0;
        piVar6 = piVar4;
      }
      piVar4[1] = 1;
      if (piVar2 == (int *)0x0 || piVar7 == piVar4) goto LAB_0002f23c;
    }
    piVar4 = piVar2;
  } while( true );
}
