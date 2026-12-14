// 功能：实现 CsrBtSdUpdateChangedDbHandleRange：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdUpdateChangedDbHandleRange
// 地址：0x193310
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUpdateChangedDbHandleRange(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = __stack_chk_guard;
  if (*(short *)(param_1 + 0xbc) == 2) {
    if (param_4 == 0) {
      uVar2 = (uint)*(ushort *)(param_1 + 0xbe);
      if (uVar2 < param_2) {
        uVar2 = (uint)*(ushort *)(param_1 + 0xc0);
        if (uVar2 <= param_3) {
          if (uVar2 <= param_2) {
            param_2 = uVar2;
          }
          *(short *)(param_1 + 0xbe) = (short)param_2 + -1;
        }
      }
      else if (param_3 < *(ushort *)(param_1 + 0xc0)) {
        if (param_3 < uVar2) {
          param_3 = uVar2;
        }
        *(short *)(param_1 + 0xbe) = (short)param_3 + 1;
      }
      else {
        *(undefined2 *)(param_1 + 0xbe) = 0;
        *(undefined2 *)(param_1 + 0xc0) = 0;
      }
    }
    else {
      uVar2 = (uint)*(ushort *)(param_1 + 0xbe);
      uVar3 = (uint)*(ushort *)(param_1 + 0xc0);
      if ((uVar2 != 0) || (uVar3 != 0)) {
        if (uVar2 <= param_2) {
          param_2 = uVar2;
        }
        if (param_3 < uVar3) {
          param_3 = uVar3;
        }
      }
      *(short *)(param_1 + 0xbe) = (short)param_2;
      *(short *)(param_1 + 0xc0) = (short)param_3;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
