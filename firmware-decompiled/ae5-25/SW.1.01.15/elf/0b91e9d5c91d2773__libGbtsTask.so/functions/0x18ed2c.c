// 功能：实现 CsrBtSdReadServiceList：查询、读取或获取所需数据；调用 FUN_0018e9cc、CsrPmemAlloc、FUN_0018ea7c、FUN_0018eadc、ap_is_log_enable，使用字符串 "---->find 128 uuid : %x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdReadServiceList
// 地址：0x18ed2c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdReadServiceList(int param_1,uint param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort local_2e;
  int local_2c;

  uVar9 = 0;
  local_2c = __stack_chk_guard;
  *param_3 = 0;
  iVar2 = FUN_0018e9cc();
  if (iVar2 == 0) {
    uVar9 = 0;
  }
  else {
    local_2e = 0;
    iVar2 = CsrPmemAlloc(iVar2 << 2);
    *param_3 = iVar2;
    uVar8 = (uint)local_2e;
    while (uVar8 < param_2) {
      uVar6 = uVar8 + 2 & 0xffff;
      uVar5 = (uint)CONCAT11(*(undefined1 *)(param_1 + (uVar8 + 3 & 0xffff)),
                             *(undefined1 *)(param_1 + uVar6));
      uVar10 = (uint)CONCAT11(*(undefined1 *)(param_1 + (uVar8 + 1 & 0xffff)),
                              *(undefined1 *)(param_1 + uVar8));
      if (uVar5 - 2 < 2) {
        uVar7 = uVar8 + 4 & 0xffff;
        uVar8 = uVar10 + uVar6 & 0xffff;
        uVar5 = uVar7 + 1;
        if (uVar5 < uVar8) {
          iVar2 = *param_3;
          do {
            uVar6 = uVar5 & 0xffff;
            puVar1 = (undefined1 *)(param_1 + uVar7);
            uVar7 = uVar7 + 2 & 0xffff;
            uVar5 = uVar7 + 1;
            *(uint *)(iVar2 + uVar9 * 4) = (uint)CONCAT11(*(undefined1 *)(param_1 + uVar6),*puVar1);
            uVar9 = uVar9 + 1 & 0xffff;
          } while (uVar5 < uVar8);
        }
      }
      else if (uVar5 - 4 < 2) {
        uVar5 = uVar8 + 4;
        uVar8 = uVar10 + uVar6 & 0xffff;
        local_2e = (ushort)uVar5;
        if ((uVar5 & 0xffff) + 3 < uVar8) {
          uVar5 = uVar9;
          do {
            uVar3 = FUN_0018ea7c(param_1,&local_2e);
            uVar9 = uVar5 + 1 & 0xffff;
            *(undefined4 *)(*param_3 + uVar5 * 4) = uVar3;
            uVar5 = uVar9;
          } while (local_2e + 3 < uVar8);
        }
      }
      else if (uVar5 - 6 < 2) {
        uVar5 = uVar8 + 4;
        uVar8 = uVar10 + uVar6 & 0xffff;
        local_2e = (ushort)uVar5;
        uVar5 = uVar5 & 0xffff;
        while (uVar5 + 0xf < uVar8) {
          iVar2 = FUN_0018eadc(param_1,&local_2e);
          if (iVar2 != 0) {
            *(int *)(*param_3 + uVar9 * 4) = iVar2;
            uVar9 = uVar9 + 1 & 0xffff;
          }
          iVar4 = ap_is_log_enable();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            __android_log_print(4,&DAT_002fd634,"---->find 128 uuid : %x",iVar2);
          }
          uVar5 = (uint)local_2e;
        }
      }
      else {
        uVar8 = uVar10 + uVar6 & 0xffff;
      }
      local_2e = (ushort)uVar8;
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
