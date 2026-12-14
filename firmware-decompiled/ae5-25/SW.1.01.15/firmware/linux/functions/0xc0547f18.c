// 功能：批量设置 GPIO 数组电平：遍历 gpio_desc 数组并检测非睡眠上下文下遇到可睡眠芯片（warn_slowpath_null，gpiolib.c:0xa15）；连续同芯片的普通线按 active-low 标志归一化目标值，组装 set/clear 位图，组末若芯片提供 set_multiple 回调(+0x2c) 则整组提交，否则逐线调用 chip->set 回调(+0x28)；开漏/开源描述符直接调用对应 value 设置函数并跳到位图外。
// 名称：gpiod_set_array_value_complex
// 地址：0xc0547f18
// 组件：Linux
// 反编译器：Ghidra 12.2

void gpiod_set_array_value_complex(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  char **ppcVar13;
  char *pcStack_40;
  int iStack_3c;
  undefined1 *puStack_38;
  uint uStack_34;
  int iStack_30;
  uint uStack_2c;

  iStack_30 = param_1;
  iStack_3c = param_2;
  uStack_2c = param_3;
  if (param_3 != 0) {
    uVar8 = 0;
    uStack_34 = 0;
    pcStack_40 = "drivers/gpio/gpiolib.c";
    ppcVar13 = &pcStack_40;
LAB_c0547f3c:
    do {
      puStack_38 = (undefined1 *)ppcVar13;
      iVar9 = *(int *)(**(int **)(param_4 + uStack_34 * 4) + 0x184);
      uVar7 = (*(ushort *)(iVar9 + 0x44) + 0x1f >> 5) * 4;
      uVar4 = uVar7 + 7 & 0xfffffff8;
      iVar1 = -uVar4;
      if ((iStack_3c == 0) && (*(char *)(iVar9 + 0x4c) != '\0')) {
        uStack_34 = uVar7;
        warn_slowpath_null(pcStack_40,0xa15);
        uVar7 = uStack_34;
      }
      if (uVar7 != 0) {
        __memzero((int)ppcVar13 + iVar1,uVar7);
      }
      iVar11 = 0;
      piVar2 = *(int **)(param_4 + uVar8 * 4);
      iVar5 = *piVar2;
      puVar10 = (uint *)(param_5 + uVar8 * 4);
      do {
        uVar7 = uVar8;
        uVar8 = *puVar10;
        if ((iStack_30 == 0) && (piVar2[1] << 0x19 < 0)) {
          uVar8 = (uint)(uVar8 == 0);
        }
        if (piVar2[1] << 0x18 < 0) {
          _gpio_set_open_drain_value(piVar2,uVar8 != 0);
          if (uStack_2c <= uVar7 + 1) {
LAB_c054802c:
            uStack_34 = uVar7 + 1;
            if (iVar11 == 0) {
              return;
            }
            goto LAB_c054803c;
          }
        }
        else {
          if (piVar2[1] << 0x17 < 0) {
            _gpio_set_open_source_value(piVar2,uVar8 != 0);
          }
          else {
            iVar5 = (int)piVar2 - *(int *)(iVar5 + 0x188);
            uVar6 = iVar5 >> 4;
            uVar3 = uVar6 & 0x1f;
            if (-1 < (int)-uVar6) {
              uVar3 = -(-uVar6 & 0x1f);
            }
            uVar12 = uVar6 & ~(iVar5 >> 0x1f);
            if (iVar5 < 0) {
              uVar12 = uVar6 + 0x1f;
            }
            uVar3 = 1 << (uVar3 & 0xff);
            iVar5 = (int)uVar12 >> 5;
            *(uint *)((int)ppcVar13 + iVar5 * 4 + iVar1) =
                 *(uint *)((int)ppcVar13 + iVar5 * 4 + iVar1) | uVar3;
            if (uVar8 == 0) {
              *(uint *)((int)ppcVar13 + iVar5 * 4 + uVar4 * -2) =
                   *(uint *)((int)ppcVar13 + iVar5 * 4 + uVar4 * -2) & ~uVar3;
            }
            else {
              *(uint *)((int)ppcVar13 + iVar5 * 4 + uVar4 * -2) =
                   *(uint *)((int)ppcVar13 + iVar5 * 4 + uVar4 * -2) | uVar3;
            }
            iVar11 = iVar11 + 1;
          }
          if (uStack_2c <= uVar7 + 1) goto LAB_c054802c;
        }
        uVar8 = uVar7 + 1;
        piVar2 = *(int **)(param_4 + uVar8 * 4);
        iVar5 = *piVar2;
        puVar10 = puVar10 + 1;
      } while (*(int *)(iVar5 + 0x184) == iVar9);
      uStack_34 = uVar8;
      if (iVar11 == 0) {
        ppcVar13 = (char **)puStack_38;
        goto LAB_c0547f3c;
      }
LAB_c054803c:
      uVar8 = uVar7 + 1;
      uStack_34 = uVar8;
      if (*(code **)(iVar9 + 0x2c) == (code *)0x0) {
        uVar3 = (uint)*(ushort *)(iVar9 + 0x44);
        uVar7 = 0;
        if (uVar3 != 0) {
          do {
            iVar5 = (int)uVar7 >> 5;
            uVar12 = 1 << (uVar7 & 0x1f);
            uVar6 = *(uint *)((int)ppcVar13 + iVar5 * 4 + iVar1);
            if (uVar6 == 0) {
              uVar6 = (iVar5 + 1) * 0x20;
            }
            else {
              *(uint *)((int)ppcVar13 + iVar5 * 4 + iVar1) = uVar6 & ~uVar12;
              if ((uVar6 & uVar12) == 0) {
                uVar3 = (uint)*(ushort *)(iVar9 + 0x44);
                uVar6 = uVar7 + 1;
              }
              else {
                uVar6 = uVar7 + 1;
                (**(code **)(iVar9 + 0x28))
                          (iVar9,uVar7,
                           *(uint *)((int)ppcVar13 + iVar5 * 4 + uVar4 * -2) >> (uVar7 & 0x1f) & 1);
                uVar3 = (uint)*(ushort *)(iVar9 + 0x44);
              }
            }
            uVar7 = uVar6;
          } while ((int)uVar6 < (int)uVar3);
        }
      }
      else {
        (**(code **)(iVar9 + 0x2c))
                  (iVar9,(int)ppcVar13 + iVar1,(undefined1 *)((int)ppcVar13 + uVar4 * -2));
      }
      ppcVar13 = (char **)puStack_38;
    } while (uVar8 < uStack_2c);
  }
  return;
}
