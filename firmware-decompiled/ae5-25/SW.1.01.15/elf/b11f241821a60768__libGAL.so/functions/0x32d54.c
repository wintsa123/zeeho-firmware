// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055554、LAB_00032f26，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032d54
// 地址：0x32d54
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00032d54(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  puVar4 = (uint *)(param_3 + -4);
  DAT_00055554 = DAT_00055554 + 1;
  iVar2 = 0;
  if (param_2 != 0) {
    do {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      switch(param_1) {
      case 0xcb:
        uVar3 = (uVar1 & 0xfff) >> 8;
        uVar5 = uVar1 & 0xf0 | (uVar1 & 0xff) >> 4;
        uVar8 = uVar1 & 0xf | (uVar1 & 0xf) << 4;
        uVar3 = uVar3 | uVar3 << 4;
        uVar6 = 0xff000000;
        break;
      case 0xcc:
        uVar6 = (uVar1 & 0xffff) >> 0xc;
        uVar8 = uVar1 & 0xf | (uVar1 & 0xf) << 4;
        uVar3 = (uVar1 & 0xfff) >> 8;
        uVar6 = (uVar6 | uVar6 << 4) << 0x18;
        uVar3 = uVar3 | uVar3 << 4;
        uVar5 = uVar1 & 0xf0 | (uVar1 & 0xff) >> 4;
        break;
      case 0xcd:
        uVar5 = (uVar1 & 0xfff) >> 8;
        uVar3 = (uVar1 & 0xffff) >> 0xc;
        uVar5 = uVar5 | uVar5 << 4;
        uVar6 = (uVar1 & 0xf | (uVar1 & 0xf) << 4) << 0x18;
        uVar3 = uVar3 | uVar3 << 4;
        uVar8 = uVar1 & 0xf0 | (uVar1 & 0xff) >> 4;
        break;
      case 0xce:
        uVar8 = uVar1 & 0x1f;
        uVar6 = (uVar1 & 0x3ff) >> 5;
        uVar1 = (uVar1 & 0x7fff) >> 10;
        goto LAB_00032f26;
      case 0xcf:
        uVar3 = uVar1 & 0x1f;
        uVar7 = (uVar1 & 0x3ff) >> 5;
        uVar9 = (uVar1 & 0x7fff) >> 10;
        uVar8 = uVar3 >> 2;
        uVar5 = (uVar1 & 0x3ff) >> 7;
        uVar6 = uVar1 & 0x8000;
        bVar10 = uVar6 == 0;
        goto LAB_00032f80;
      case 0xd0:
        uVar3 = (uVar1 & 0x3f) >> 1;
        uVar9 = (uVar1 & 0xffff) >> 0xb;
        goto LAB_00032f76;
      case 0xd1:
        uVar8 = (uVar1 & 0x1f) >> 2 | (uVar1 & 0x1f) << 3;
        uVar3 = (uVar1 & 0xffff) >> 0xd | ((uVar1 & 0xffff) >> 0xb) << 3;
        uVar5 = (uVar1 & 0x7ff) >> 9 | ((uVar1 & 0x7ff) >> 5) << 2;
        uVar6 = 0xff000000;
        break;
      default:
        DAT_00055554 = DAT_00055554 + 1;
        return 0xfffffff3;
      case 0xd3:
      case 0xd4:
        *(uint *)(param_4 + iVar2 * 4) = uVar1;
        goto LAB_00032e84;
      case 0xd5:
      case 0xdf:
        uVar3 = uVar1 >> 0x18;
        uVar8 = (uVar1 & 0xffff) >> 8;
        uVar5 = (uVar1 & 0xffffff) >> 0x10;
        uVar6 = uVar1 << 0x18;
        break;
      case 0xe0:
        uVar8 = (uVar1 & 0x3f) >> 1;
        uVar6 = (uVar1 & 0x7ff) >> 6;
        uVar1 = (uVar1 & 0xffff) >> 0xb;
        goto LAB_00032f26;
      case 0xe1:
        uVar5 = (uVar1 & 0xfff) >> 8;
        uVar3 = (uVar1 & 0xffff) >> 0xc;
        uVar8 = (uVar1 & 0xff) >> 4 | uVar1 & 0xf0;
        uVar5 = uVar5 | uVar5 << 4;
        uVar3 = uVar3 | uVar3 << 4;
        uVar6 = 0xff000000;
        break;
      case 300:
        uVar6 = (uVar1 & 0xffff) >> 0xc;
        uVar8 = (uVar1 & 0xfff) >> 8;
        uVar8 = uVar8 | uVar8 << 4;
        uVar6 = (uVar6 | uVar6 << 4) << 0x18;
        uVar3 = uVar1 & 0xf | (uVar1 & 0xf) << 4;
        uVar5 = uVar1 & 0xf0 | (uVar1 & 0xff) >> 4;
        break;
      case 0x12d:
        uVar3 = (uVar1 & 0x7fff) >> 10;
        uVar7 = (uVar1 & 0x3ff) >> 5;
        uVar9 = uVar1 & 0x1f;
        uVar8 = (uVar1 & 0x7fff) >> 0xc;
        uVar5 = (uVar1 & 0x3ff) >> 7;
        uVar6 = uVar1 & 0x8000;
        bVar10 = uVar6 == 0;
        goto LAB_00032f80;
      case 0x12e:
        uVar8 = (uVar1 & 0xffff) >> 0xd | ((uVar1 & 0xffff) >> 0xb) << 3;
        uVar3 = (uVar1 & 0x1f) >> 2 | (uVar1 & 0x1f) << 3;
        uVar5 = (uVar1 & 0x7ff) >> 9 | ((uVar1 & 0x7ff) >> 5) << 2;
        uVar6 = 0xff000000;
        break;
      case 0x131:
      case 0x132:
        uVar3 = uVar1 & 0xff;
        uVar8 = (uVar1 & 0xffffff) >> 0x10;
        uVar5 = (uVar1 & 0xffff) >> 8;
        uVar6 = uVar1 << 0x18;
        break;
      case 0x139:
        uVar8 = (uVar1 & 0xffff) >> 0xc;
        uVar5 = (uVar1 & 0xfff) >> 8;
        uVar8 = uVar8 | uVar8 << 4;
        uVar5 = uVar5 | uVar5 << 4;
        uVar6 = (uVar1 & 0xf | (uVar1 & 0xf) << 4) << 0x18;
        uVar3 = uVar1 & 0xf0 | (uVar1 & 0xff) >> 4;
        break;
      case 0x13a:
        uVar3 = (uVar1 & 0xffff) >> 0xb;
        uVar9 = (uVar1 & 0x3f) >> 1;
LAB_00032f76:
        uVar7 = (uVar1 & 0x7ff) >> 6;
        uVar8 = uVar3 >> 2;
        uVar5 = (uVar1 & 0x7ff) >> 8;
        uVar6 = uVar1 & 1;
        bVar10 = uVar6 == 0;
LAB_00032f80:
        uVar8 = uVar8 | uVar3 << 3;
        uVar5 = uVar5 | uVar7 << 3;
        uVar3 = uVar9 >> 2 | uVar9 << 3;
        if (!bVar10) {
          uVar6 = 0xff000000;
        }
        break;
      case 0x13b:
      case 0x13c:
        uVar8 = uVar1 >> 0x18;
        uVar5 = (uVar1 & 0xffffff) >> 0x10;
        uVar3 = (uVar1 & 0xffff) >> 8;
        uVar6 = uVar1 << 0x18;
        break;
      case 0x13d:
        uVar8 = (uVar1 & 0xfff) >> 8;
        uVar5 = uVar1 & 0xf0 | (uVar1 & 0xff) >> 4;
        uVar8 = uVar8 | uVar8 << 4;
        uVar3 = uVar1 & 0xf | (uVar1 & 0xf) << 4;
        uVar6 = 0xff000000;
        break;
      case 0x13e:
        uVar8 = (uVar1 & 0x7fff) >> 10;
        uVar6 = (uVar1 & 0x3ff) >> 5;
        uVar1 = uVar1 & 0x1f;
        goto LAB_00032f26;
      case 0x13f:
        uVar8 = (uVar1 & 0xffff) >> 0xc;
        uVar5 = (uVar1 & 0xfff) >> 8;
        uVar3 = (uVar1 & 0xff) >> 4 | uVar1 & 0xf0;
        uVar8 = uVar8 | uVar8 << 4;
        uVar5 = uVar5 | uVar5 << 4;
        uVar6 = 0xff000000;
        break;
      case 0x140:
        uVar8 = (uVar1 & 0xffff) >> 0xb;
        uVar6 = (uVar1 & 0x7ff) >> 6;
        uVar1 = (uVar1 & 0x3f) >> 1;
LAB_00032f26:
        uVar3 = uVar1 >> 2 | uVar1 << 3;
        uVar8 = uVar8 >> 2 | uVar8 << 3;
        uVar5 = uVar6 >> 2 | uVar6 << 3;
        uVar6 = 0xff000000;
      }
      *(uint *)(param_4 + iVar2 * 4) = uVar8 | uVar6 | uVar3 << 0x10 | uVar5 << 8;
LAB_00032e84:
      iVar2 = iVar2 + 1;
    } while (param_2 != iVar2);
  }
  DAT_00055554 = DAT_00055554 + 1;
  return 0;
}
