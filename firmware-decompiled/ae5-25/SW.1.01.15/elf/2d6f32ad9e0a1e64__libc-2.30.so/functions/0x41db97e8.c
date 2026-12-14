// 功能：内部函数：中止执行流程或报告断言失败；调用 coprocessor_movefromRt、_IO_free_backup_area、abort、_IO_free_wbackup_area、FUN_41dbf290，根据条件分支处理，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41db97e8
// 地址：0x41db97e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined8
FUN_41db97e8(_IO_FILE *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  code *UNRECOVERED_JUMPTABLE;
  uint uVar1;
  int iVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar4;

  if (2 < param_5) {
    iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *(undefined4 *)((undefined *)0x8 + iVar2) = 0x16;
    return 0xffffffffffffffff;
  }
  if (param_6 != 0) {
    if (param_1->_mode < 0) {
      if (param_1->_IO_save_base != (char *)0x0) {
        if ((param_5 == 1) && (param_1->_flags << 0x17 < 0)) {
          uVar1 = (int)param_1->_IO_read_end - (int)param_1->_IO_read_ptr;
          bVar3 = param_3 < uVar1;
          param_3 = param_3 - uVar1;
          param_4 = (param_4 - ((int)uVar1 >> 0x1f)) - (uint)bVar3;
        }
        _IO_free_backup_area(param_1);
      }
    }
    else if ((param_1->_mode != 0) && (*(int *)((int)param_1->__pad2 + 0x20) != 0)) {
      if ((param_5 == 1) && (param_1->_flags << 0x17 < 0)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      _IO_free_wbackup_area(param_1);
    }
  }
  iVar2 = param_1[1]._flags;
  if (0x5e7 < iVar2 + 0xbe1a03f8U) {
    FUN_41dbf290();
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 0x24);
                    /* WARNING: Could not recover jumptable at 0x41db9842. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar4 = (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE,param_3,param_4);
  return uVar4;
}
