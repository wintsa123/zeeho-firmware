// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_string_len_trim、_gfortran_string_len_trim_char4、FUN_000229a8、FUN_00094654、FUN_00098ee0，操作全局量 LAB_00097ac0、LAB_00097a4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009793c
// 地址：0x9793c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_0009793c(int *param_1,int *param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  char cVar3;
  longlong lVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint local_28;
  int local_24;

  iVar5 = param_1[0x12];
  iVar10 = param_1[0x11];
  iVar7 = param_1[0x29];
  *param_2 = param_1[1];
  param_2[0x22] = iVar5;
  param_2[0x23] = 0;
  param_2[0x70] = iVar10;
  param_2[0x71] = iVar5;
  param_2[0x73] = param_3;
  local_28 = 0;
  local_24 = 0;
  if (iVar7 == 0) {
    iVar7 = param_1[0xc];
    if (iVar7 == 0) {
      if (*param_1 << 0x13 < 0) {
        if (*param_1 << 0xc < 0) {
          iVar7 = 0;
          iVar9 = 0;
          goto joined_r0x00097a6c;
        }
        if ((byte *)param_1[0xe] != (byte *)0x0) {
          pbVar6 = (byte *)(param_1[0xd] + -1);
          do {
            bVar1 = pbVar6[1];
            pbVar8 = pbVar6 + (2 - param_1[0xd]);
            if ((bVar1 == 0x2f) || (((bVar1 & 0xdf) == 0x42 && ((pbVar6[2] & 0xdf) == 0x5a))))
            goto LAB_00097ac0;
            pbVar6 = pbVar6 + 1;
          } while (pbVar8 < (byte *)param_1[0xe]);
        }
      }
      if (param_1[0x3d] != 0) {
LAB_00097ac0:
        iVar7 = 0;
        iVar9 = 0;
        goto joined_r0x00097a6c;
      }
      if (param_3 == 1) {
        iVar5 = _gfortran_string_len_trim(iVar5,iVar10);
      }
      else {
        iVar5 = _gfortran_string_len_trim_char4();
      }
      param_2[0x71] = iVar5;
      param_2[0x22] = iVar5;
      param_2[0x23] = 0;
      goto LAB_00097a4c;
    }
  }
  else {
LAB_00097a4c:
    iVar7 = param_1[0xc];
    if (iVar7 == 0) {
      iVar5 = param_2[0x71];
      iVar10 = param_2[0x70] - local_28;
      iVar7 = -local_28;
      iVar9 = -local_24 - (uint)(local_28 != 0);
      goto joined_r0x00097a6c;
    }
  }
  cVar3 = *(char *)(iVar7 + 0x10);
  param_2[0x3b] = (int)cVar3;
  iVar5 = FUN_000229a8((int)cVar3,0x10);
  param_2[0x3a] = iVar5;
  iVar5 = FUN_00094654(param_1[0xc],iVar5,&local_28);
  iVar10 = local_28 * param_2[0x23];
  lVar4 = (ulonglong)(uint)param_2[0x22] * (ulonglong)local_28;
  local_28 = (uint)lVar4;
  local_24 = (int)((ulonglong)lVar4 >> 0x20) + iVar10 + param_2[0x22] * local_24;
  iVar7 = -local_28;
  iVar9 = -local_24 - (uint)(local_28 != 0);
  iVar5 = iVar5 * param_2[0x71];
  iVar10 = param_2[0x70] - local_28;
  param_2[0x71] = iVar5;
joined_r0x00097a6c:
  if (param_3 == 4) {
    iVar5 = FUN_00098ee0(iVar10,iVar5,iVar7,iVar9);
    param_2[1] = iVar5;
  }
  else {
    iVar5 = FUN_00098eac();
    param_2[1] = iVar5;
  }
  uVar2 = *(ushort *)(param_1 + 0x32);
  param_2[6] = 0;
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  param_2[0x28] = param_2[0x22];
  param_2[0x29] = param_2[0x23];
  param_2[5] = 0;
  param_2[0x26] = 0;
  param_2[0x27] = 0;
  param_2[0xc] = 2;
  param_2[0x12] = 5;
  param_2[0x19] = 3;
  param_2[0xe] = 3;
  param_2[9] = 0;
  param_2[0xb] = 0;
  param_2[0xd] = 0;
  param_2[0xf] = 0;
  param_2[0x13] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 1;
  param_2[0x1a] = 1;
  param_2[0x18] = 0xc;
  *(ushort *)(param_1 + 0x32) = uVar2 & 0xbffb;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2d] = 0;
  param_1[0x31] = 0;
  return param_2;
}
