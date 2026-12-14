// 功能：尝试与调度器队列中前一个请求头合并：取得 former 请求并调用 attempt_merge，成功时把当前请求作为被合并对象处理。
// 名称：attempt_front_merge
// 地址：0xc051fd8c
// 组件：Linux
// 反编译器：Ghidra 12.2

void attempt_front_merge(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  int iVar1;

  iVar1 = elv_former_request();
  if (iVar1 == 0) {
    return;
  }
  attempt_merge(param_1,iVar1,param_2,param_4);
  return;
}
