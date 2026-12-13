// 功能：功能未能确认；可见对 aws_logger_get、aws_mem_calloc 的调用。
// 名称：FUN_00460744
// 地址：0x460744
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00460744(int param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  epoll_event local_38;
  int *local_24;
  int local_20;
  undefined8 local_1c;
  uint local_14;

  local_1c._4_4_ = (int *)aws_logger_get();
  if ((local_1c._4_4_ != (int *)0x0) &&
     (uVar1 = (**(code **)(*local_1c._4_4_ + 4))(local_1c._4_4_,0x401), 5 < uVar1)) {
    (**(code **)*local_1c._4_4_)
              (local_1c._4_4_,6,0x401,"id=%p: subscribing to events on fd %d",param_1,*param_2);
  }
  local_38.data.ptr = (void *)aws_mem_calloc(*(undefined4 *)(param_1 + 4),1,0x40);
  param_2[1] = (int)local_38.data.ptr;
  if (local_38.data.ptr == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_20 = *(int *)(param_1 + 0x28);
    *(undefined4 *)local_38.data.ptr = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)((int)local_38.data.ptr + 0xc) = param_5;
    *(int **)((int)local_38.data.ptr + 4) = param_2;
    *(undefined4 *)((int)local_38.data.ptr + 8) = param_4;
    *(undefined1 *)((int)local_38.data.ptr + 0x38) = 1;
    local_14 = 0x80002018;
    if ((param_3 & 1) != 0) {
      local_14 = 0x80002019;
    }
    if ((param_3 & 2) != 0) {
      local_14 = local_14 | 4;
    }
    local_38._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_38.data.u64._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38.events = local_14;
    local_1c._0_4_ = local_38.data.ptr;
    iVar2 = epoll_ctl(*(int *)(local_20 + 0xe4),1,*param_2,&local_38);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x401), 1 < uVar1)) {
        (**(code **)*local_24)
                  (local_24,2,0x401,"id=%p: failed to subscribe to events on fd %d",param_1,*param_2
                  );
      }
      param_2[1] = 0;
      aws_mem_release(*(undefined4 *)(param_1 + 4),(undefined4)local_1c);
      uVar3 = FUN_0045f260(0x2e);
    }
  }
  return uVar3;
}
