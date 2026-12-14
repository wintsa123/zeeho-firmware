// 功能：实现 _SOBJ_VOD_ReadPostProcess：解析输入并执行相应处理流程；调用 STRM_BUF_GetStreamSize、VectorUnsignedToFloat、__aeabi_uldivmod、_SOBJ_Notify，根据条件分支处理，读写参数对象字段。
// 名称：_SOBJ_VOD_ReadPostProcess
// 地址：0x1e048
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void _SOBJ_VOD_ReadPostProcess(int param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  uint in_fpscr;
  double dVar11;
  longlong lVar12;

  if (*(int *)(param_1 + 0x23b0) == 0) {
    if (*(int *)(param_1 + 0x23a0) == 1) {
      *(undefined4 *)(param_1 + 0x23a0) = 0;
    }
    return;
  }
  if (*(int *)(param_1 + 0x23a0) != 0) {
    uVar2 = STRM_BUF_GetStreamSize(*(undefined4 *)(param_1 + 0x30));
    uVar9 = *(uint *)(param_1 + 0x2410);
    if (uVar9 == 0xffffffff) {
      dVar11 = (double)VectorUnsignedToFloat
                                 (*(undefined4 *)(*(int *)(param_1 + 0x30) + 0x10),
                                  (byte)(in_fpscr >> 0x16) & 3);
      uVar9 = (uint)(0.0 < dVar11 * 0.8) * (int)(longlong)(dVar11 * 0.8);
    }
    if (*(int *)(param_1 + 0x23a0) == 1) {
      uVar7 = *(uint *)(param_1 + 0x660);
      iVar8 = *(int *)(param_1 + 0x664);
      lVar1 = *(longlong *)(param_1 + 0x660);
      lVar12 = __aeabi_uldivmod(*(undefined4 *)(param_1 + 0x2388),*(undefined4 *)(param_1 + 0x238c),
                                *(undefined4 *)(param_1 + 0x4c),0);
      uVar4 = *(uint *)(param_1 + 0x670);
      uVar6 = *(uint *)(param_1 + 0x674);
      lVar12 = lVar12 + lVar1;
      uVar3 = (uint)((ulonglong)lVar12 >> 0x20);
      bVar10 = uVar6 <= uVar3;
      if (uVar3 == uVar6) {
        bVar10 = uVar4 <= (uint)lVar12;
      }
      if (!bVar10) {
        uVar5 = uVar4 - uVar7;
        uVar6 = uVar6 - iVar8;
        uVar3 = (uint)(uVar4 < uVar7);
        if (uVar6 == uVar3 && uVar5 < uVar9) {
          bVar10 = uVar6 == uVar3;
          if (uVar6 == uVar3) {
            bVar10 = uVar5 <= uVar2;
          }
          if (!bVar10) {
            return;
          }
        }
        else if (uVar2 < uVar9) {
          return;
        }
      }
      _SOBJ_Notify(param_1,8);
      *(undefined4 *)(param_1 + 0x23a0) = 0;
    }
  }
  return;
}
