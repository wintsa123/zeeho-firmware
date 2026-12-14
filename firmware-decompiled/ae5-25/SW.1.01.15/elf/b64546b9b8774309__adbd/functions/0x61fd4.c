// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002de4a、FUN_0002e2f2、FUN_0002e0ee，使用字符串 "bn_gcd.c"，并访问全局量 LAB_00062530，根据条件分支处理。
// 名称：FUN_00061fd4
// 地址：0x61fd4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00061fd4(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;

  local_28 = 0;
  local_2c = 0;
  if (((*(uint *)(param_2 + 0x10) & 4) == 0) && ((param_3[4] & 4) == 0)) {
    FUN_0005f7c8(param_4);
    local_14 = (undefined4 *)FUN_0005f884(param_4);
    local_18 = (undefined4 *)FUN_0005f884(param_4);
    local_1c = (undefined4 *)FUN_0005f884(param_4);
    puVar2 = (undefined4 *)FUN_0005f884(param_4);
    local_24 = (undefined4 *)FUN_0005f884(param_4);
    local_20 = (undefined4 *)FUN_0005f884(param_4);
    iVar3 = FUN_0005f884(param_4);
    if (iVar3 != 0) {
      if (param_1 == 0) {
        local_28 = FUN_0002de4a();
      }
      else {
        local_28 = param_1;
      }
      if (local_28 != 0) {
        FUN_0002e2f2(local_1c,1);
        FUN_0002e2f2(local_20,0);
        iVar4 = FUN_0002e0ee(local_18,param_2);
        if (((iVar4 != 0) && (iVar4 = FUN_0002e0ee(local_14,param_3), iVar4 != 0)) &&
           (((local_14[3] = 0, local_18[3] == 0 &&
             (iVar4 = FUN_0002e502(local_18,local_14), iVar4 < 0)) ||
            (iVar4 = FUN_0008a36a(local_18,local_18,local_14,param_4), iVar4 != 0)))) {
          local_30 = -1;
          if ((((int)param_3[1] < 1) || ((*(uint *)*param_3 & 1) == 0)) ||
             (iVar4 = FUN_0002dd30(param_3), 0x800 < iVar4)) {
            while (puVar1 = local_14, local_18[1] != 0) {
              iVar4 = FUN_0002dd30(local_14);
              iVar5 = FUN_0002dd30(local_18);
              if (iVar4 == iVar5) {
                iVar4 = FUN_0002e2f2(puVar2,1);
                if (iVar4 == 0) goto LAB_00062530;
                iVar4 = FUN_0002da22(local_24,local_14,local_18);
              }
              else {
                iVar4 = FUN_0002dd30(local_14);
                iVar5 = FUN_0002dd30(local_18);
                if (iVar4 == iVar5 + 1) {
                  iVar4 = FUN_0002f2e2(iVar3,local_18);
                  if (iVar4 == 0) goto LAB_00062530;
                  iVar4 = FUN_0002e502(local_14,iVar3);
                  if (iVar4 < 0) {
                    iVar4 = FUN_0002e2f2(puVar2,1);
                    if (iVar4 == 0) goto LAB_00062530;
                    iVar4 = FUN_0002da22(local_24,local_14,local_18);
                  }
                  else {
                    iVar4 = FUN_0002da22(local_24,local_14,iVar3);
                    if ((iVar4 == 0) || (iVar4 = FUN_0002d698(puVar2,iVar3,local_18), iVar4 == 0))
                    goto LAB_00062530;
                    iVar4 = FUN_0002e502(local_14,puVar2);
                    if (iVar4 < 0) {
                      iVar4 = FUN_0002e2f2(puVar2,2);
                    }
                    else {
                      iVar4 = FUN_0002e2f2(puVar2,3);
                      if (iVar4 == 0) goto LAB_00062530;
                      iVar4 = FUN_0002da22(local_24,local_24,local_18);
                    }
                  }
                }
                else {
                  iVar4 = FUN_0008815e(puVar2,local_24,local_14,local_18,param_4);
                }
              }
              if (iVar4 == 0) goto LAB_00062530;
              local_14 = local_18;
              local_18 = local_24;
              if (((puVar2[1] == 1) && (*(int *)*puVar2 == 1)) && (puVar2[3] == 0)) {
                iVar4 = FUN_0002d698(puVar1,local_1c,local_20);
              }
              else {
                if (((puVar2[1] == 1) && (*(int *)*puVar2 == 2)) && (puVar2[3] == 0)) {
                  iVar4 = FUN_0002f2e2(puVar1,local_1c);
                }
                else if (((puVar2[1] == 1) && (*(int *)*puVar2 == 4)) && (puVar2[3] == 0)) {
                  iVar4 = FUN_0002f4d6(puVar1,local_1c,2);
                }
                else if (puVar2[1] == 1) {
                  iVar4 = FUN_0002e0ee(puVar1,local_1c);
                  if (iVar4 == 0) goto LAB_00062530;
                  iVar4 = FUN_0002fba4(puVar1,*(undefined4 *)*puVar2);
                }
                else {
                  iVar4 = FUN_000612c0(puVar1,puVar2,local_1c,param_4);
                }
                if (iVar4 == 0) goto LAB_00062530;
                iVar4 = FUN_0002d698(puVar1,puVar1,local_20);
              }
              if (iVar4 == 0) goto LAB_00062530;
              local_24 = local_20;
              local_20 = local_1c;
              local_1c = puVar1;
              local_30 = -local_30;
            }
LAB_00062440:
            if ((-1 < local_30) || (iVar3 = FUN_0002da22(local_20,param_3,local_20), iVar3 != 0)) {
              if ((local_14[1] == 1) && ((*(int *)*local_14 == 1 && (local_14[3] == 0)))) {
                if ((local_20[3] == 0) && (iVar3 = FUN_0002e502(local_20,param_3), iVar3 < 0)) {
                  iVar3 = FUN_0002e0ee(local_28,local_20);
                }
                else {
                  iVar3 = FUN_0008a36a(local_28,local_20,param_3,param_4);
                }
                if (iVar3 != 0) {
                  local_2c = local_28;
                }
              }
              else {
                FUN_00020326(3,0x6e,0x6c,"bn_gcd.c",0x1eb);
              }
            }
          }
          else {
            while( true ) {
              if (local_18[1] == 0) goto LAB_00062440;
              local_34 = 0;
              while (iVar3 = FUN_0002e7f2(local_18,local_34), iVar3 == 0) {
                local_34 = local_34 + 1;
                if ((((0 < (int)local_1c[1]) && ((*(uint *)*local_1c & 1) != 0)) &&
                    (iVar3 = FUN_0002d72a(local_1c,local_1c,param_3), iVar3 == 0)) ||
                   (iVar3 = FUN_0002f3d0(local_1c,local_1c), iVar3 == 0)) goto LAB_00062530;
              }
              if ((0 < local_34) && (iVar3 = FUN_0002f676(local_18,local_18,local_34), iVar3 == 0))
              break;
              local_34 = 0;
              while (iVar3 = FUN_0002e7f2(local_14,local_34), iVar3 == 0) {
                local_34 = local_34 + 1;
                if ((((0 < (int)local_20[1]) && ((*(uint *)*local_20 & 1) != 0)) &&
                    (iVar3 = FUN_0002d72a(local_20,local_20,param_3), iVar3 == 0)) ||
                   (iVar3 = FUN_0002f3d0(local_20,local_20), iVar3 == 0)) goto LAB_00062530;
              }
              if ((0 < local_34) && (iVar3 = FUN_0002f676(local_14,local_14,local_34), iVar3 == 0))
              break;
              iVar3 = FUN_0002e502(local_18,local_14);
              if (iVar3 < 0) {
                iVar3 = FUN_0002d72a(local_20,local_20,local_1c);
                if (iVar3 == 0) break;
                iVar3 = FUN_0002d868(local_14,local_14,local_18);
              }
              else {
                iVar3 = FUN_0002d72a(local_1c,local_1c,local_20);
                if (iVar3 == 0) break;
                iVar3 = FUN_0002d868(local_18,local_18,local_14);
              }
              if (iVar3 == 0) break;
            }
          }
        }
      }
    }
LAB_00062530:
    if ((local_2c == 0) && (param_1 == 0)) {
      FUN_0002ddd4(local_28);
    }
    FUN_0005f82e(param_4);
  }
  else {
    local_2c = FUN_00062552(param_1,param_2,param_3,param_4);
  }
  return local_2c;
}
