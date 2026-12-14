// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b6c5aa、FUN_41ad8038，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6caa4
// 地址：0x41b6caa4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6caa4(int param_1,short *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int local_4088;
  undefined1 auStack_405c [4];
  code *local_4058;
  code *local_4054;
  code *local_4050;
  code *local_4048;
  undefined1 auStack_4028 [8192];
  undefined1 auStack_2028 [8196];

  FUN_41b6c5aa(auStack_405c,param_3,param_2,param_1);
  iVar6 = param_3[0x14];
  iVar7 = param_3[0x15];
  iVar2 = FUN_41ad8038(-(float)param_3[0xe]);
  iVar3 = FUN_41ad8038(-(float)param_3[0xf]);
  local_4088 = param_1;
  while (local_4088 != 0) {
    iVar8 = param_2[2] - iVar3;
    if ((-1 < iVar8) && (iVar8 < iVar7)) {
      iVar11 = *param_2 - iVar2;
      if (iVar11 < iVar6) {
        uVar9 = (uint)(ushort)param_2[1] + iVar11;
        uVar13 = (uint)(ushort)param_2[1];
        iVar12 = (int)*param_2;
        if (iVar11 < 0) {
          iVar11 = 0;
          uVar13 = uVar9;
          iVar12 = iVar2;
        }
        if (iVar6 < (int)uVar9) {
          uVar13 = iVar6 - iVar11;
        }
        if (0 < (int)uVar13) {
          bVar1 = *(byte *)(param_2 + 3);
          iVar10 = param_3[0x1f];
          do {
            uVar9 = uVar13;
            if (0x7ff < (int)uVar13) {
              uVar9 = 0x800;
            }
            uVar4 = (*local_4050)(auStack_2028,auStack_405c,param_3,iVar8,iVar11,uVar9);
            if (local_4058 == (code *)0x0) {
              puVar5 = auStack_4028;
            }
            else {
              puVar5 = (undefined1 *)
                       (*local_4058)(auStack_4028,*param_3,iVar12,(int)param_2[2],uVar9);
            }
            (*local_4048)(puVar5,uVar4,uVar9,(int)((uint)bVar1 * iVar10) >> 8);
            if (local_4054 != (code *)0x0) {
              (*local_4054)(*param_3,iVar12,(int)param_2[2],puVar5,uVar9);
            }
            uVar13 = uVar13 - uVar9;
            iVar12 = iVar12 + uVar9;
            iVar11 = iVar11 + uVar9;
          } while (uVar13 != 0);
        }
      }
    }
    param_2 = param_2 + 4;
    local_4088 = local_4088 + -1;
  }
  return;
}
