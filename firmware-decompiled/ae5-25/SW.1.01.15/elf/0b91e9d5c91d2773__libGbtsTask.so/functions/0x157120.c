// 功能：实现 CsrBtOpcPutHeaderReqHandler：设置、写入或发送数据；调用 ObexUtilPutRequestEx、CsrPmemFree、__stack_chk_fail，操作全局量 DAT_00156cf5、DAT_00156ca5，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpcPutHeaderReqHandler
// 地址：0x157120
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpcPutHeaderReqHandler(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined2 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(int *)(param_2 + 4) == 0) {
    local_24 = 0xf0b;
    local_20 = 0;
    uVar1 = ObexUtilPutRequestEx
                      (*(undefined4 *)(param_1 + 0xc),&local_24,*(undefined4 *)(param_2 + 0xc),0,
                       param_2 + 0x10,0,0,0,0,0,&DAT_00156cf5,&DAT_00156ca5);
  }
  else {
    local_24 = 0xf0b0d;
    local_20 = 0;
    uVar1 = ObexUtilPutRequestEx
                      (*(undefined4 *)(param_1 + 0xc),&local_24,*(undefined4 *)(param_2 + 0xc),
                       *(int *)(param_2 + 4),param_2 + 0x10,0,0,0,0,0,&DAT_00156cf5,&DAT_00156ca5);
    CsrPmemFree(*(undefined4 *)(param_2 + 4));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
