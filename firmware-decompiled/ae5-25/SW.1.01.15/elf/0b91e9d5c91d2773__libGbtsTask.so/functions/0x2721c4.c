// 功能：实现 CID_ConfigTimeout：执行同步、等待或加解锁操作；调用 block、CID_FsmRun，读写参数对象字段。
// 名称：CID_ConfigTimeout
// 地址：0x2721c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002721ee) */

void CID_ConfigTimeout(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x1c) = 0;
  CID_FsmRun(param_2,0x17);
  return;
}
