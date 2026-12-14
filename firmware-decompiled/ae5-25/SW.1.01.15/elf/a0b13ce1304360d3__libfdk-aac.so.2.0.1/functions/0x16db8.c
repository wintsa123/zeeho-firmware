// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016db8
// 地址：0x16db8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00016db8(int param_1,uint *param_2,int *param_3,int param_4,byte param_5,int param_6,
                 int param_7)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  param_6 = param_6 + param_7 * 0x10;
  if (*(char *)(param_1 + 0x88) == '\0') {
    uVar5 = param_2[1];
    uVar6 = 9 - uVar5;
    uVar3 = 0;
    if ((int)uVar6 < 1) {
      uVar6 = *param_2;
    }
    else {
      if (uVar6 != 0x20) {
        uVar3 = *param_2 << (uVar6 & 0xff);
      }
      uVar6 = FUN_00099df8(param_2 + 2);
      uVar5 = param_2[1] + 0x20;
      *param_2 = uVar6;
    }
    param_2[1] = uVar5 - 9;
    iVar8 = param_5 - 0x5a;
    *(undefined1 *)(param_1 + 0x88) = 1;
    iVar4 = ((uVar6 >> (uVar5 - 9 & 0xff) | uVar3) & 0x1ff) - 0x100;
  }
  else {
    iVar8 = *param_3;
    uVar6 = 0;
    uVar3 = 3;
    uVar5 = param_2[1];
    while( true ) {
      uVar2 = 2 - uVar5;
      uVar7 = 0;
      if ((int)uVar2 < 1) {
        uVar3 = *param_2;
      }
      else {
        if (uVar2 != 0x20) {
          uVar3 = *param_2;
        }
        uVar7 = 0;
        if (uVar2 != 0x20) {
          uVar7 = uVar3 << (uVar2 & 0xff);
        }
        uVar3 = FUN_00099df8(param_2 + 2);
        uVar5 = param_2[1] + 0x20;
        *param_2 = uVar3;
      }
      uVar2 = uVar5 - 2;
      param_2[1] = uVar2;
      uVar1 = *(ushort *)(iVar8 + uVar6 * 8 + ((uVar3 >> (uVar2 & 0xff) | uVar7) & 3) * 2);
      uVar3 = (uint)uVar1;
      if ((int)(uVar3 << 0x1f) < 0) break;
      uVar6 = (uint)(uVar1 >> 2);
      uVar5 = uVar2;
    }
    if ((int)(uVar3 << 0x1e) < 0) {
      param_2[1] = uVar5 - 1;
    }
    iVar8 = *(int *)(param_1 + 0x84);
    iVar4 = (uVar1 >> 2) - 0x3c;
  }
  *(int *)(param_1 + 0x84) = iVar4 + iVar8;
  *(short *)(param_4 + param_6 * 2) = (short)(iVar4 + iVar8);
  *(undefined1 *)(param_1 + param_6 + 4) = 1;
  return;
}
