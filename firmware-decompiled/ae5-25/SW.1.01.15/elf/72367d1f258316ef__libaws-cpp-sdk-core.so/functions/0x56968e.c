// 功能：初始化标准管道日志记录器：分配实现结构，按配置创建文件写入器、默认格式化器和后台通道，填写级别、分配器及内部对象指针，并绑定 owned vtable；任一分配或初始化失败则逆序清理已建组件并返回 -1。
// 名称：aws_logger_init_standard
// 地址：0x56968e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_logger_init_standard(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;

  local_14 = (int *)aws_mem_calloc(param_2,1,0x14);
  if (local_14 != (int *)0x0) {
    local_18 = aws_mem_acquire(param_2,0xc);
    if (local_18 != 0) {
      local_28 = param_3[1];
      local_24 = param_3[2];
      iVar1 = aws_log_writer_init_file(local_18,param_2,&local_28);
      if (iVar1 == 0) {
        local_1c = aws_mem_acquire(param_2,0xc);
        if (local_1c != 0) {
          local_2c = 1;
          iVar1 = aws_log_formatter_init_default(local_1c,param_2,&local_2c);
          if (iVar1 == 0) {
            local_20 = aws_mem_acquire(param_2,0x10);
            if (local_20 != 0) {
              iVar1 = aws_log_channel_init_background(local_20,param_2,local_18);
              if (iVar1 == 0) {
                *local_14 = local_1c;
                local_14[1] = local_20;
                local_14[2] = local_18;
                local_14[3] = param_2;
                FUN_00569378(local_14 + 4,*param_3);
                *param_1 = &g_pipeline_logger_owned_vtable;
                param_1[1] = param_2;
                param_1[2] = local_14;
                return 0;
              }
              aws_mem_release(param_2,local_20);
            }
            aws_log_formatter_clean_up(local_1c);
          }
          aws_mem_release(param_2,local_1c);
        }
        aws_log_writer_clean_up(local_18);
      }
      aws_mem_release(param_2,local_18);
    }
    aws_mem_release(param_2,local_14);
  }
  return 0xffffffff;
}
