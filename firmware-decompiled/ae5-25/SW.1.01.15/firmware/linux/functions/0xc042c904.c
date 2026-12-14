// 功能：修改延迟工作的到期时间：先 try_to_grab_pending 摘除旧队列/定时器，再用新延迟重新调用 __queue_delayed_work 排队。
// 名称：mod_delayed_work_on
// 地址：0xc042c904
// 组件：Linux
// 反编译器：Ghidra 12.2

bool mod_delayed_work_on(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  int iVar1;
  undefined1 auStack_1c [4];

  do {
    iVar1 = try_to_grab_pending(param_3,1,auStack_1c);
  } while (iVar1 == -0xb);
  if (-1 < iVar1) {
    __queue_delayed_work(param_1,param_2,param_3,param_4);
  }
  return iVar1 != 0;
}
