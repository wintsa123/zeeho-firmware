// 功能：实现 CsrBtAvrcpFreeDownstreamMessageContents：输出日志或调试信息；调用 CsrPmemFree、__stack_chk_fail，操作全局量 LAB_00172468，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpFreeDownstreamMessageContents
// 地址：0x172450
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpFreeDownstreamMessageContents(int param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  if (param_1 != 0x11b) goto LAB_00172468;
  uVar1 = *param_2;
  if (uVar1 != 0x206) {
    if (uVar1 < 0x207) {
      if (uVar1 == 0x100) {
        CsrPmemFree(*(undefined4 *)(param_2 + 8));
        param_2[8] = 0;
        param_2[9] = 0;
        CsrPmemFree(*(undefined4 *)(param_2 + 0x16));
        param_2[0x16] = 0;
        param_2[0x17] = 0;
        goto LAB_00172468;
      }
      if (uVar1 < 0x101) {
        if (uVar1 == 0) {
          CsrPmemFree(*(undefined4 *)(param_2 + 0xc));
          param_2[0xc] = 0;
          param_2[0xd] = 0;
          CsrPmemFree(*(undefined4 *)(param_2 + 0xe));
          param_2[0xe] = 0;
          param_2[0xf] = 0;
          CsrPmemFree(*(undefined4 *)(param_2 + 0x16));
          param_2[0x16] = 0;
          param_2[0x17] = 0;
          CsrPmemFree(*(undefined4 *)(param_2 + 0x18));
          param_2[0x18] = 0;
          param_2[0x19] = 0;
        }
        goto LAB_00172468;
      }
      if ((uVar1 != 0x200) && (uVar1 != 0x205)) goto LAB_00172468;
    }
    else if (uVar1 != 0x210) {
      if (uVar1 < 0x211) {
        if ((uVar1 != 0x209) && (uVar1 != 0x20a)) goto LAB_00172468;
      }
      else if ((uVar1 != 0x217) && (uVar1 != 0x218)) goto LAB_00172468;
    }
  }
  CsrPmemFree(*(undefined4 *)(param_2 + 4));
  param_2[4] = 0;
  param_2[5] = 0;
LAB_00172468:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
