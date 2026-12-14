// 功能：从外部组件初始化日志记录器：分配 0x14 实现结构，保存调用者提供的通道、格式化器、写入器及分配器，设置级别并绑定外部 vtable；分配失败返回 -1。
// 名称：aws_logger_init_from_external
// 地址：0x5697e6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_logger_init_from_external
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)aws_mem_acquire(param_2,0x14);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    *puVar1 = param_3;
    puVar1[1] = param_4;
    puVar1[2] = param_5;
    puVar1[3] = param_2;
    FUN_00569378(puVar1 + 4,param_6);
    *param_1 = &PTR_LAB_00569570_1_0068810c;
    param_1[1] = param_2;
    param_1[2] = puVar1;
    uVar2 = 0;
  }
  return uVar2;
}
