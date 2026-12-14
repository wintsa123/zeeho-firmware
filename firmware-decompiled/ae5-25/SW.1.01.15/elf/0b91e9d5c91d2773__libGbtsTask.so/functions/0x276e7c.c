// 功能：实现 FLOW_BusyReq：处理相关业务逻辑；调用 FUN_00276838、FUN_00276888、__stack_chk_fail，操作全局量 LAB_00276efa，根据条件分支处理，读写参数对象字段。
// 名称：FLOW_BusyReq
// 地址：0x276e7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_BusyReq(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0x34);
  if (*(byte *)(iVar2 + 0x58) != param_2) {
    *(char *)(iVar2 + 0x58) = (char)param_2;
    if (*(char *)(iVar2 + 2) == '\x03') {
      if (*(int *)(iVar2 + 0x38) == 8) {
        *(undefined4 *)(iVar2 + 0x38) = 0;
        *(undefined1 *)(iVar2 + 0x4d) = 0;
      }
      if (param_2 == 0) {
        if (*(char *)(iVar2 + 0x4a) != '\0') {
          FUN_00276838(iVar2,7);
          *(undefined1 *)(iVar2 + 0x4a) = 0;
        }
      }
      else {
        FUN_00276838(iVar2,5);
      }
    }
    if (*(char *)(iVar2 + 0x59) == '\0') {
      if (iVar1 == __stack_chk_guard) {
        FUN_00276888(param_1,iVar2);
        return;
      }
      goto LAB_00276efa;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00276efa:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
