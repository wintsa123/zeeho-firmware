// 功能：实现 CID_Timeout：执行同步、等待或加解锁操作；调用 block、CID_FsmRun，根据条件分支处理。
// 名称：CID_Timeout
// 地址：0x272900
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00272932) */

void CID_Timeout(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  CID_FsmRun(param_1,0xc,0);
  return;
}
