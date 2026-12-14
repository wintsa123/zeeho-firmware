// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_log，使用字符串 "Too many bits: %d "，并访问全局量 LAB_00089dc8，根据条件分支处理。
// 名称：FUN_00089d40
// 地址：0x89d40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00089d40(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;

  if (param_2 != 0) {
    piVar6 = (int *)(*(int *)(param_1 + 0x970) + -4);
    do {
      param_2 = param_2 + -1;
      uVar2 = *(uint *)(param_1 + 0xa28);
      uVar7 = *(int *)(param_1 + 0xa2c) - uVar2;
      if ((int)uVar7 < 1) {
        uVar7 = *(uint *)(param_1 + 0x9a0);
        uVar3 = 0;
LAB_00089dc8:
        if (uVar7 != 0) goto LAB_00089dcc;
LAB_00089e54:
        uVar2 = (*(int *)(param_1 + 0x9a4) - (*(int *)(param_1 + 0x9a4) + 8U >> 4)) + uVar3;
        *(uint *)(param_1 + 0x9a4) = uVar2;
LAB_00089e66:
        if (uVar2 >> (uVar7 + 5 & 0xff) != 0 && uVar7 < 0x18) {
          *(uint *)(param_1 + 0x9a0) = uVar7 + 1;
        }
LAB_00089e30:
        if ((uVar3 & 1) == 0) {
          iVar4 = -(uVar3 >> 1);
        }
        else {
          iVar4 = (uVar3 >> 1) + 1;
        }
      }
      else {
        uVar3 = 0;
        do {
          uVar5 = uVar2 & 7;
          bVar1 = *(byte *)(*(int *)(param_1 + 0xa20) + (uVar2 >> 3));
          if ((int)uVar2 < *(int *)(param_1 + 0xa30)) {
            uVar2 = uVar2 + 1;
          }
          *(uint *)(param_1 + 0xa28) = uVar2;
        } while ((-1 < (int)(((uint)bVar1 << uVar5) << 0x18)) && (uVar3 = uVar3 + 1, uVar7 != uVar3)
                );
        if ((0xf28 < *(int *)(param_1 + 0x20)) && (0xf < (int)uVar3)) {
          uVar7 = uVar3 - 0x10;
          uVar3 = uVar7 & 0xf;
          uVar7 = *(int *)(param_1 + 0x9a0) + 4 + (uVar7 >> 4) * 4;
          *(uint *)(param_1 + 0x9a0) = uVar7;
          goto LAB_00089dc8;
        }
        uVar7 = *(uint *)(param_1 + 0x9a0);
        if (uVar7 == 0) goto LAB_00089e54;
LAB_00089dcc:
        if (uVar7 < 0x1a) {
          uVar8 = *(uint *)(*(int *)(param_1 + 0xa20) + (uVar2 >> 3));
          uVar5 = uVar2 + uVar7;
          if (*(uint *)(param_1 + 0xa30) <= uVar2 + uVar7) {
            uVar5 = *(uint *)(param_1 + 0xa30);
          }
          uVar3 = (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                    uVar8 >> 0x18) << (uVar2 & 7)) >> (0x20 - uVar7 & 0xff)) +
                  (uVar3 << (uVar7 & 0xff));
          *(uint *)(param_1 + 0xa28) = uVar5;
          uVar2 = (*(int *)(param_1 + 0x9a4) - (*(int *)(param_1 + 0x9a4) + 8U >> 4)) + uVar3;
          *(uint *)(param_1 + 0x9a4) = uVar2;
          if ((uint)(1 << (uVar7 + 4 & 0xff)) <= uVar2) goto LAB_00089e66;
          *(uint *)(param_1 + 0x9a0) = uVar7 - 1;
          goto LAB_00089e30;
        }
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Too many bits: %d\n",uVar7,param_4);
        iVar4 = -0x41444e49;
      }
      piVar6 = piVar6 + 1;
      *piVar6 = iVar4;
    } while (param_2 != 0);
  }
  return;
}
