// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a2f0、FUN_0001a2fc，操作全局量 LAB_0001ed3c、LAB_0001edc6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ec54
// 地址：0x1ec54
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_0001ec54(int param_1,uint param_2,int param_3,int param_4,uint *param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint local_2c;

  uVar4 = 0;
  if ((param_1 != 0 && 3 < param_2) && (uVar4 = 0, param_5 != (uint *)0x0 || param_6 != 0)) {
    uVar4 = 0;
    puVar5 = (uint *)0x0;
    local_2c = 0;
    do {
      uVar1 = FUN_0001a2f0(param_1);
      uVar2 = FUN_0001a2f0(param_1 + 2);
      if (param_2 - 4 < uVar2) {
        return uVar4;
      }
      if (uVar1 == 0x7855) {
        if (puVar5 == (uint *)0x0) {
LAB_0001ed3c:
          uVar4 = 0;
          puVar5 = (uint *)0x1;
        }
      }
      else if (uVar1 < 0x7856) {
        if (uVar1 == 0x5455) {
          uVar4 = 0;
          if (uVar2 != 0 && param_5 != (uint *)0x0) {
            uVar4 = (uint)*(byte *)(param_1 + 4);
            if ((int)(uVar4 << 0x1f) < 0) {
              if (uVar2 < 5) {
                uVar4 = uVar4 & 0xfffffffe;
                uVar3 = 9;
                uVar1 = 5;
              }
              else {
                uVar1 = FUN_0001a2fc(param_1 + 5);
                if ((int)uVar1 < 0) {
                  local_2c = (uint)(param_4 == 0x210000);
                  if (param_4 != 0x210000) goto LAB_0001ed3c;
                }
                else {
                  local_2c = 0;
                }
                param_5[1] = uVar1;
                uVar3 = 0xd;
                uVar1 = 9;
              }
            }
            else {
              uVar3 = 9;
              uVar1 = 5;
            }
            if (param_3 == 0) {
              if ((int)(uVar4 << 0x1e) < 0) {
                if (uVar1 <= uVar2) {
                  uVar1 = FUN_0001a2fc(uVar1 + param_1);
                  if (((local_2c ^ 1) & uVar1 >> 0x1f) == 0) {
                    *param_5 = uVar1;
                  }
                  else {
                    uVar4 = uVar4 & 0xfffffffd;
                  }
                  uVar1 = uVar3;
                  goto LAB_0001edc6;
                }
                uVar3 = uVar4 & 0xfffffffd;
                uVar1 = uVar4 & 4;
                uVar4 = uVar3;
                if (uVar1 == 0) goto LAB_0001ed42;
              }
              else {
LAB_0001edc6:
                if (-1 < (int)(uVar4 << 0x1d)) goto LAB_0001ed42;
                if (uVar1 <= uVar2) {
                  puVar5 = (uint *)0x1;
                  uVar1 = FUN_0001a2fc(uVar1 + param_1);
                  if (((local_2c ^ 1) & uVar1 >> 0x1f) == 0) {
                    param_5[2] = uVar1;
                  }
                  else {
                    uVar4 = uVar4 & 0xfffffffb;
                    local_2c = 0;
                  }
                  goto LAB_0001eca8;
                }
              }
              uVar4 = uVar4 & 0xfffffffb;
              puVar5 = (uint *)0x1;
              goto LAB_0001eca8;
            }
          }
LAB_0001ed42:
          puVar5 = (uint *)0x1;
        }
        else {
          if ((((uVar1 != 0x5855) && (uVar1 != 0xd)) || (puVar5 != (uint *)0x0 || uVar2 < 8)) ||
             (puVar5 = param_5, param_5 == (uint *)0x0)) goto LAB_0001eca8;
          uVar1 = FUN_0001a2fc(param_1 + 8);
          if ((int)uVar1 < 0) {
            local_2c = (uint)(param_4 == 0x210000);
            uVar3 = 0;
            if (param_4 == 0x210000) goto LAB_0001ed8a;
            param_5[1] = uVar1;
            uVar1 = FUN_0001a2fc(param_1 + 4);
            uVar4 = 0;
          }
          else {
            uVar3 = 1;
            local_2c = 0;
LAB_0001ed8a:
            param_5[1] = uVar1;
            uVar1 = FUN_0001a2fc(param_1 + 4);
            if ((uVar3 & uVar1 >> 0x1f) != 0) {
              puVar5 = (uint *)0x0;
              uVar4 = uVar4 & 0xfffffffd | 1;
              goto LAB_0001eca8;
            }
            uVar4 = uVar4 | 3;
          }
          puVar5 = (uint *)0x0;
          *param_5 = uVar1;
        }
      }
      else if (uVar1 == 0x7875) {
        puVar5 = (uint *)0x2;
      }
LAB_0001eca8:
      param_2 = (param_2 - uVar2) - 4;
      param_1 = param_1 + uVar2 + 4;
    } while (3 < param_2);
  }
  return uVar4;
}
