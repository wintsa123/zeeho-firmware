// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007dbd8、CARRY4、SBORROW4、FUN_00023594，操作全局量 LAB_0002379c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023740
// 地址：0x23740
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00023740(int param_1,int param_2,uint param_3,int param_4,uint *param_5,uint *param_6)

{
  longlong lVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  longlong lVar10;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;

  uVar4 = *(uint *)(param_1 + 0x50);
  iVar5 = *(int *)(param_1 + 0x54);
  if (uVar4 == 0 && iVar5 == 0) {
    uVar6 = *(uint *)(param_1 + 0x9c);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x9c);
    lVar10 = FUN_0007dbd8(uVar4 - 1,iVar5 + -1 + (uint)(uVar4 != 0),uVar6,0);
    lVar1 = (lVar10 + 1U & 0xffffffff) * (ulonglong)uVar6;
    uVar4 = (uint)lVar1;
    iVar5 = uVar6 * (int)(lVar10 + 1U >> 0x20) + (int)((ulonglong)lVar1 >> 0x20);
  }
  *(uint *)(param_1 + 0x50) = uVar4;
  *(int *)(param_1 + 0x54) = iVar5;
  iVar7 = iVar5 + (uint)CARRY4(uVar6,uVar4);
  bVar8 = param_3 < uVar6 + uVar4;
  if ((int)((param_4 - iVar7) - (uint)bVar8) < 0 ==
      (SBORROW4(param_4,iVar7) != SBORROW4(param_4 - iVar7,(uint)bVar8))) {
    if ((param_2 != 0) || (*(int *)(param_1 + 0x5c) != iVar5 || *(uint *)(param_1 + 0x58) != uVar4))
    {
      pcVar3 = *(code **)(**(int **)(param_1 + 0x44) + 8);
      iVar7 = (*pcVar3)(*(int **)(param_1 + 0x44),&local_30,8,pcVar3,uVar4,iVar5);
      if (iVar7 != 0) {
        return iVar7;
      }
      if ((local_30 != -0x6fa2a27) || (local_2c != -0x289c5ee0)) goto LAB_0002379c;
    }
    pcVar3 = *(code **)(**(int **)(param_1 + 0x44) + 8);
    iVar7 = (*pcVar3)(*(int **)(param_1 + 0x44),&local_34,4,pcVar3,uVar4 + 8,
                      iVar5 + (uint)(0xfffffff7 < uVar4));
    if (iVar7 != 0) {
      return iVar7;
    }
    piVar2 = *(int **)(param_1 + 0x44);
    iVar7 = *piVar2;
    *param_5 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 |
               local_34 >> 0x18;
    pcVar3 = *(code **)(iVar7 + 8);
    iVar7 = (*pcVar3)(piVar2,&local_34,4,pcVar3,uVar4 + 0xc,iVar5 + (uint)(0xfffffff3 < uVar4));
    if (iVar7 != 0) {
      return iVar7;
    }
    iVar7 = **(int **)(param_1 + 0x44);
    *(uint *)(param_1 + 0x34) =
         local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 |
         local_34 >> 0x18;
    pcVar3 = *(code **)(iVar7 + 8);
    iVar7 = (*pcVar3)(*(int **)(param_1 + 0x44),&local_34,4,pcVar3,uVar4 + 0x10,
                      iVar5 + (uint)(0xffffffef < uVar4));
    if (iVar7 != 0) {
      return iVar7;
    }
    uVar6 = *(uint *)(param_1 + 0x50);
    iVar7 = *(int *)(param_1 + 0x54);
    *param_6 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8 |
               local_34 >> 0x18;
    if (uVar6 == 0 && iVar7 == 0) {
      pcVar3 = *(code **)(**(int **)(param_1 + 0x44) + 8);
      iVar7 = (*pcVar3)(*(int **)(param_1 + 0x44),&local_34,4,pcVar3,uVar4 + 0x14,
                        iVar5 + (uint)(0xffffffeb < uVar4));
      uVar6 = local_34;
      if (iVar7 != 0) {
        return iVar7;
      }
      pcVar3 = *(code **)(**(int **)(param_1 + 0x44) + 8);
      iVar5 = (*pcVar3)(*(int **)(param_1 + 0x44),&local_34,4,pcVar3,uVar4 + 0x18,
                        iVar5 + (uint)(0xffffffe7 < uVar4));
      if (iVar5 != 0) {
        return iVar5;
      }
      local_38 = local_34 << 0x18 | (local_34 >> 8 & 0xff) << 0x10 | (local_34 >> 0x10 & 0xff) << 8
                 | local_34 >> 0x18;
      if (local_38 == 0) {
        local_38 = *(uint *)(param_1 + 0xa0);
      }
      uVar4 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
      uVar6 = uVar4 - 0x20;
      bVar9 = 0xffdf < uVar6;
      bVar8 = uVar6 == 0xffe0;
      if (uVar6 < 0xffe1) {
        bVar9 = 0xfdff < local_38 - 0x200;
        bVar8 = local_38 - 0x200 == 0xfe00;
      }
      if ((bVar9 && !bVar8) || ((uVar4 - 1 & uVar4) != 0 || (local_38 - 1 & local_38) != 0))
      goto LAB_0002379c;
      iVar5 = FUN_00023594(param_1,&local_38,0xffffffff);
      uVar6 = *(uint *)(param_1 + 0x50);
      iVar7 = *(int *)(param_1 + 0x54);
      *(uint *)(param_1 + 0x9c) = uVar4;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x9c);
      iVar5 = 0;
    }
    *(uint *)(param_1 + 0x50) = uVar6 + uVar4;
    *(uint *)(param_1 + 0x54) = iVar7 + (uint)CARRY4(uVar6,uVar4);
  }
  else {
LAB_0002379c:
    iVar5 = 0x65;
  }
  return iVar5;
}
