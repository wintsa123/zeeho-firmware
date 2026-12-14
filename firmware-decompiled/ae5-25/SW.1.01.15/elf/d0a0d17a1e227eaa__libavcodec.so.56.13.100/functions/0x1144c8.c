// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001133e0，操作全局量 DAT_0002afc0、DAT_0002afac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001144c8
// 地址：0x1144c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001144c8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (*(int *)(&DAT_0002afc0 + param_1) == 0) {
    uVar5 = *(uint *)(&DAT_0002afac + param_1);
    iVar7 = *(int *)(param_1 + 0x66c94) + -1;
    param_2 = *(int *)(param_1 + 0x66c94) -
              (*(int *)(param_1 + 0x66c8c) << (*(int *)(&DAT_0002afcc + param_1) != 3));
    uVar4 = (uint)*(ushort *)(*(int *)(&DAT_0002afb0 + param_1) + iVar7 * 2);
    uVar2 = (uint)*(ushort *)(*(int *)(&DAT_0002afb0 + param_1) + param_2 * 2);
LAB_00114514:
    if (uVar5 == uVar4) {
LAB_00114568:
      iVar1 = *(int *)(param_1 + 0xc18);
LAB_0011456c:
      uVar4 = ((*(uint *)(iVar1 + iVar7 * 4) ^ 0x800) & 0xfff) >> 0xb;
      if (uVar2 != uVar5) goto LAB_00114520;
    }
    else {
      uVar4 = 0;
      if (uVar2 != uVar5) goto LAB_00114520;
    }
    iVar1 = *(int *)(param_1 + 0xc18);
  }
  else {
    iVar8 = *(int *)(param_1 + 0x66c8c);
    iVar1 = iVar8 * (param_3 & 0xfffffffe) + param_2;
    iVar7 = iVar1 + -1;
    if ((param_3 & 1) != 0) {
      uVar5 = *(uint *)(&DAT_0002afac + param_1);
      iVar6 = *(int *)(&DAT_0002afb0 + param_1);
      uVar4 = (uint)*(ushort *)(iVar6 + iVar7 * 2);
      if (uVar4 == uVar5) {
        iVar3 = *(int *)(&DAT_0002afc4 + param_1);
        if (iVar3 == -((*(int *)(*(int *)(param_1 + 0xc18) + iVar7 * 4) << 0x18) >> 0x1f)) {
          iVar7 = iVar7 + iVar8;
          uVar4 = (uint)*(ushort *)(iVar6 + iVar7 * 2);
        }
      }
      else {
        iVar3 = *(int *)(&DAT_0002afc4 + param_1);
      }
      if (iVar3 == 0) goto LAB_0011450a;
      param_2 = iVar1 - iVar8;
      uVar2 = (uint)*(ushort *)(iVar6 + param_2 * 2);
      goto LAB_00114514;
    }
    if (*(int *)(&DAT_0002afc4 + param_1) == 0) {
      uVar5 = *(uint *)(&DAT_0002afac + param_1);
      iVar6 = *(int *)(&DAT_0002afb0 + param_1);
      uVar4 = (uint)*(ushort *)(iVar6 + iVar7 * 2);
LAB_0011450a:
      param_2 = iVar8 * (param_3 - 1) + param_2;
      uVar2 = (uint)*(ushort *)(iVar6 + param_2 * 2);
      goto LAB_00114514;
    }
    iVar6 = *(int *)(&DAT_0002afb0 + param_1);
    param_2 = iVar1 - iVar8;
    uVar5 = *(uint *)(&DAT_0002afac + param_1);
    uVar2 = (uint)*(ushort *)(iVar6 + param_2 * 2);
    uVar4 = 0;
    if (uVar2 != uVar5) {
      if (uVar5 != *(ushort *)(iVar6 + iVar7 * 2)) goto LAB_00114520;
      goto LAB_00114568;
    }
    iVar1 = *(int *)(param_1 + 0xc18);
    if (*(int *)(iVar1 + param_2 * 4) << 0x18 < 0) {
      param_2 = param_2 - iVar8;
      uVar4 = (uint)*(ushort *)(iVar6 + iVar7 * 2);
      uVar2 = (uint)*(ushort *)(iVar6 + param_2 * 2);
      goto LAB_00114514;
    }
    if (uVar2 == *(ushort *)(iVar6 + iVar7 * 2)) goto LAB_0011456c;
  }
  if (-1 < *(int *)(iVar1 + param_2 * 4) << 0x14) {
    uVar4 = uVar4 + 1;
  }
LAB_00114520:
  if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
    uVar4 = uVar4 + 0xd;
  }
  FUN_001133e0(param_1 + 0x66510,uVar4 + 0x6654b + param_1);
  return;
}
