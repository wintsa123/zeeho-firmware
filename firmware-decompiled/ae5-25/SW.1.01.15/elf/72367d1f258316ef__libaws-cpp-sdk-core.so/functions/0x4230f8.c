// 功能：创建 HTTP 服务器：校验选项与分配器、bootstrap、socket options、回调等非空，分配并初始化服务器结构（含互斥量与连接哈希表），创建 socket listener 并绑定连接/关闭/销毁回调，失败清理返回空。
// 名称：aws_http_server_new
// 地址：0x4230f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_server_new(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  int local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14;

  aws_http_fatal_assert_library_initialized();
  local_14 = (int *)0x0;
  if (((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) ||
      ((param_1[2] == 0 || (param_1[4] == 0)))) || ((param_1[8] == 0 || (param_1[3] == 0)))) {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x804), 1 < uVar1)) {
      (**(code **)*local_2c)(local_2c,2,0x804,"static: Invalid options, cannot create server.");
    }
    FUN_004219fc(0x22);
  }
  else {
    local_14 = (int *)aws_mem_calloc(param_1[1],1,0x44);
    if (local_14 != (int *)0x0) {
      *local_14 = param_1[1];
      iVar2 = aws_server_bootstrap_acquire(param_1[2]);
      local_14[1] = iVar2;
      *(bool *)(local_14 + 2) = param_1[5] != 0;
      local_14[3] = param_1[6];
      local_14[4] = param_1[7];
      local_14[5] = param_1[8];
      local_14[6] = param_1[9];
      *(char *)((int)local_14 + 9) = (char)param_1[10];
      local_18 = aws_mutex_init(local_14 + 8);
      if (local_18 == 0) {
        local_18 = aws_hash_table_init(local_14 + 0x10,*local_14,0x10,aws_hash_ptr,aws_ptr_eq,0,0);
        if (local_18 == 0) {
          FUN_00421bf0(local_14);
          if (param_1[5] != 0) {
            *(undefined1 *)(local_14 + 2) = 1;
          }
          local_54 = param_1[2];
          local_50 = param_1[3];
          local_4c = *(undefined4 *)(param_1[3] + 0x6c);
          local_48 = param_1[4];
          local_44 = param_1[5];
          local_40 = 0x422c0d;
          local_3c = 0x422ff3;
          local_38 = 0x4230b9;
          local_34 = (undefined1)param_1[10];
          local_30 = local_14;
          iVar2 = aws_server_bootstrap_new_socket_listener(&local_54);
          local_14[7] = iVar2;
          FUN_00421c2c(local_14);
          if (local_14[7] != 0) {
            local_1c = (int *)aws_logger_get();
            if ((local_1c != (int *)0x0) &&
               (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x804), 3 < uVar1)) {
              (**(code **)*local_1c)
                        (local_1c,4,0x804,
                         "%p %s:%u: Server setup complete, listening for incoming connections.",
                         local_14,local_14[7] + 4,*(undefined4 *)(local_14[7] + 0x70));
            }
            return local_14;
          }
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x804), 1 < uVar1)) {
            pcVar5 = *(code **)*local_20;
            uVar3 = aws_last_error();
            uVar4 = aws_last_error();
            uVar4 = aws_error_name(uVar4);
            (*pcVar5)(local_20,2,0x804,
                      "static: Failed creating new socket listener, error %d (%s). Cannot create server."
                      ,uVar3,uVar4);
          }
          aws_hash_table_clean_up(local_14 + 0x10);
        }
        else {
          local_24 = (int *)aws_logger_get();
          if ((local_24 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x804), 1 < uVar1)) {
            pcVar5 = *(code **)*local_24;
            uVar3 = aws_last_error();
            uVar4 = aws_last_error();
            uVar4 = aws_error_name(uVar4);
            (*pcVar5)(local_24,2,0x804,"static: Cannot create server, error %d (%s).",uVar3,uVar4);
          }
        }
        aws_mutex_clean_up(local_14 + 8);
      }
      else {
        local_28 = (int *)aws_logger_get();
        if ((local_28 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x804), 1 < uVar1)) {
          pcVar5 = *(code **)*local_28;
          uVar3 = aws_error_name(local_18);
          (*pcVar5)(local_28,2,0x804,"static: Failed to initialize mutex, error %d (%s).",local_18,
                    uVar3);
        }
      }
      aws_mem_release(*local_14,local_14);
    }
  }
  return (int *)0x0;
}
