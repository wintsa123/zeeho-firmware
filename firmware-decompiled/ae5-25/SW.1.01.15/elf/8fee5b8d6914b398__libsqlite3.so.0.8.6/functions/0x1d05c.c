// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0，操作全局量 LAB_0001d0ee、DAT_00084640，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001d05c
// 地址：0x1d05c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001d05c(undefined4 *param_1,int *param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  pbVar2 = (byte *)param_1[0x16];
  iVar6 = param_1[3];
  iVar1 = *(int *)(iVar6 + 0x4c);
  iVar5 = *param_2;
  *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xfe7f | 0x80;
  pbVar4 = pbVar2 + param_1[0x22] * 0x14;
  do {
    pbVar3 = pbVar4 + -0x14;
    uVar7 = (uint)*pbVar3;
    if (uVar7 < 0x48) {
      switch(uVar7) {
      case 2:
        if (*(int *)(pbVar4 + -0xc) != 0) {
          *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) & 0x7f;
        }
      case 0:
      case 1:
        *(byte *)((int)param_1 + 0x91) = *(byte *)((int)param_1 + 0x91) | 1;
        break;
      case 3:
      case 5:
      case 7:
        pbVar4[-0xffffffff00000004] = 0x71;
        pbVar4[-0xffffffff00000003] = 0x75;
        pbVar4[-0xffffffff00000002] = 4;
        pbVar4[-0xffffffff00000001] = 0;
        pbVar4[-0x13] = 0xed;
        break;
      case 4:
      case 6:
        pbVar4[-0xffffffff00000004] = 0x91;
        pbVar4[-0xffffffff00000003] = 0x71;
        pbVar4[-0xffffffff00000002] = 4;
        pbVar4[-0xffffffff00000001] = 0;
        pbVar4[-0x13] = 0xed;
        break;
      case 8:
      case 9:
      case 10:
        *(ushort *)(param_1 + 0x24) = *(ushort *)(param_1 + 0x24) & 0xfe7f | 0x100;
        break;
      case 0xb:
        if (iVar5 < *(int *)(pbVar4 + -0x24)) {
          iVar5 = *(int *)(pbVar4 + -0x24);
        }
        goto LAB_0001d0ee;
      case 0xc:
        if (iVar5 < *(int *)(pbVar4 + -0xc)) {
          iVar5 = *(int *)(pbVar4 + -0xc);
        }
        goto joined_r0x0001d0a0;
      }
      if (((&DAT_00084640)[uVar7] & 1) != 0) {
LAB_0001d0ee:
        if ((int)*(uint *)(pbVar4 + -0xc) < 0) {
          *(undefined4 *)(pbVar4 + -0xc) = *(undefined4 *)(iVar1 + ~*(uint *)(pbVar4 + -0xc) * 4);
        }
      }
    }
joined_r0x0001d0a0:
    if (pbVar2 == pbVar3) {
      FUN_0001cfe0(*param_1);
      *(undefined4 *)(iVar6 + 0x48) = 0;
      *(undefined4 *)(iVar6 + 0x4c) = 0;
      *param_2 = iVar5;
      return;
    }
    pbVar4 = pbVar3;
  } while( true );
}
