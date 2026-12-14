// 功能：实现 opus_multistream_decoder_ctl：处理相关业务逻辑；调用 opus_decoder_get_size、opus_decoder_ctl，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：opus_multistream_decoder_ctl
// 地址：0x35a48
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_multistream_decoder_ctl(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint local_34 [2];
  int local_8;
  undefined4 local_4;

  piVar10 = &local_8;
  local_8 = param_3;
  local_4 = param_4;
  iVar1 = opus_decoder_get_size(2);
  iVar2 = opus_decoder_get_size(1);
  iVar9 = param_1 + 0x10c;
  if (param_2 < 0xfce) {
    switch(param_2) {
    case 0xfa9:
    case 0xfbd:
    case 0xfc7:
    case 0xfcd:
      iVar9 = opus_decoder_ctl(iVar9,param_2,*piVar10);
      return iVar9;
    default:
      goto switchD_00035a84_caseD_faa;
    case 0xfbc:
      if (0 < *(int *)(param_1 + 4)) {
        iVar5 = 0;
        do {
          iVar7 = iVar2;
          if (iVar5 < *(int *)(param_1 + 8)) {
            iVar7 = iVar1;
          }
          iVar4 = opus_decoder_ctl(iVar9,0xfbc);
          iVar5 = iVar5 + 1;
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar9 = iVar9 + (iVar7 + 3U & 0xfffffffc);
        } while (iVar5 < *(int *)(param_1 + 4));
      }
      break;
    case 0xfbf:
      piVar11 = piVar10 + 1;
      puVar8 = (uint *)*piVar10;
      if (puVar8 == (uint *)0x0) {
        return -1;
      }
      iVar5 = 0;
      *puVar8 = 0;
      if (0 < *(int *)(param_1 + 4)) {
        do {
          iVar7 = iVar2;
          if (iVar5 < *(int *)(param_1 + 8)) {
            iVar7 = iVar1;
          }
          iVar4 = opus_decoder_ctl(iVar9,0xfbf,local_34,*(int *)(param_1 + 8),piVar11);
          iVar5 = iVar5 + 1;
          if (iVar4 != 0) {
            return iVar4;
          }
          *puVar8 = *puVar8 ^ local_34[0];
          iVar9 = iVar9 + (iVar7 + 3U & 0xfffffffc);
        } while (iVar5 < *(int *)(param_1 + 4));
      }
      break;
    case 0xfc2:
      piVar11 = piVar10 + 1;
      iVar5 = *piVar10;
      if (0 < *(int *)(param_1 + 4)) {
        iVar7 = 0;
        do {
          iVar4 = iVar2;
          if (iVar7 < *(int *)(param_1 + 8)) {
            iVar4 = iVar1;
          }
          iVar3 = opus_decoder_ctl(iVar9,0xfc2,iVar5,*(int *)(param_1 + 8),piVar11);
          iVar7 = iVar7 + 1;
          if (iVar3 != 0) {
            return iVar3;
          }
          iVar9 = iVar9 + (iVar4 + 3U & 0xfffffffc);
        } while (iVar7 < *(int *)(param_1 + 4));
      }
    }
    iVar9 = 0;
  }
  else {
    if (param_2 == 0x1402) {
      iVar5 = *piVar10;
      if (iVar5 < 0) {
        iVar7 = -1;
      }
      else {
        iVar7 = -1;
        if (iVar5 < *(int *)(param_1 + 4)) {
          iVar7 = 0;
        }
      }
      if ((int *)piVar10[1] == (int *)0x0) {
        return -1;
      }
      if (0 < iVar5) {
        iVar4 = 0;
        do {
          iVar6 = iVar4 + 1;
          iVar3 = iVar1;
          if (*(int *)(param_1 + 8) <= iVar4) {
            iVar3 = iVar2;
          }
          iVar9 = iVar9 + (iVar3 + 3U & 0xfffffffc);
          iVar4 = iVar6;
        } while (iVar5 != iVar6);
      }
      *(int *)piVar10[1] = iVar9;
      return iVar7;
    }
switchD_00035a84_caseD_faa:
    iVar9 = -5;
  }
  return iVar9;
}
