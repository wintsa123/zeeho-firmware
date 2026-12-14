// 功能：实现 CsrBtOpsConnectResHandler：初始化、分配或创建对象并建立所需关联；调用 ObexUtilServConnectResponseEx、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtOpsConnectResHandler
// 地址：0x158144
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOpsConnectResHandler(int param_1,int param_2)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = 0;
  local_2c = 0;
  local_24 = 0;
  local_20[0] = 0xe;
  ObexUtilServConnectResponseEx
            (*(undefined4 *)(param_1 + 4),*(byte *)(param_2 + 2) | 0x80,0,&local_28,0xffffffff,0,
             local_20,&local_24,&local_2c,0,0,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
