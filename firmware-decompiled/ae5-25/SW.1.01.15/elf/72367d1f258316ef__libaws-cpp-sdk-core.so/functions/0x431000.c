// 功能：从 body 输入流读取数据到输出缓冲并跟踪发送进度：若缓冲有空间调用 aws_input_stream_read，累计读取字节数，记录 progress 日志，按内容长度/结束状态判断是否到达流末尾并写 *param_7；查询流状态或计算超限时记录错误
// 名称：FUN_00431000
// 地址：0x431000
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00431000(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6,undefined1 *param_7)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  bool bVar6;
  char local_44 [4];
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;

  *param_7 = 0;
  if (param_2[2] == *param_2) {
    uVar3 = 0;
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x805), 5 < uVar1)) {
      (**(code **)*local_1c)
                (local_1c,6,0x805,"id=%p: %s",*(undefined4 *)(param_1 + 0x20),
                 "Reading from body stream.");
    }
    local_20 = *param_2;
    local_24 = aws_input_stream_read(param_3,param_2);
    local_28 = *param_2 - local_20;
    if (local_24 == 0) {
      local_2c = FUN_0042f586(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                              local_28,0,param_1 + 0x10);
      if (local_2c == 0) {
        bVar6 = *(uint *)(param_1 + 0x14) <= param_6;
        if (param_6 == *(uint *)(param_1 + 0x14)) {
          bVar6 = *(uint *)(param_1 + 0x10) <= param_5;
        }
        if (bVar6) {
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x805), 5 < uVar1)) {
            (**(code **)*local_30)
                      (local_30,6,0x805,"id=%p: Sending %zu bytes of body, progress: %llu/%llu",
                       *(undefined4 *)(param_1 + 0x20),local_28,*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x14),param_5,param_6);
          }
          if (param_6 == *(uint *)(param_1 + 0x14) && param_5 == *(uint *)(param_1 + 0x10)) {
            *param_7 = 1;
            return 0;
          }
          if (local_28 == 0) {
            local_24 = aws_input_stream_get_status(param_3,local_44);
            if (local_24 != 0) {
              local_38 = (int *)aws_logger_get();
              if ((local_38 != (int *)0x0) &&
                 (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x805), 5 < uVar1)) {
                pcVar4 = *(code **)*local_38;
                uVar5 = *(undefined4 *)(param_1 + 0x20);
                uVar3 = aws_last_error();
                uVar2 = aws_last_error();
                uVar2 = aws_error_name(uVar2);
                (*pcVar4)(local_38,6,0x805,
                          "id=%p: Failed to query body stream status, error %d (%s)",uVar5,uVar3,
                          uVar2);
              }
              return 0xffffffff;
            }
            if (local_44[0] != '\0') {
              local_34 = (int *)aws_logger_get();
              if ((local_34 != (int *)0x0) &&
                 (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x805), 1 < uVar1)) {
                (**(code **)*local_34)
                          (local_34,2,0x805,
                           "id=%p: Reached end of body stream but sent less than declared length %llu/%llu"
                           ,*(undefined4 *)(param_1 + 0x20));
              }
              uVar3 = FUN_0042f4e8(0x80f);
              return uVar3;
            }
          }
          return 0;
        }
      }
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x805), 1 < uVar1)) {
        (**(code **)*local_3c)
                  (local_3c,2,0x805,"id=%p: Body stream has exceeded expected length: %llu",
                   *(undefined4 *)(param_1 + 0x20));
      }
      uVar3 = FUN_0042f4e8(0x80f);
    }
    else {
      local_40 = (int *)aws_logger_get();
      if ((local_40 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_40 + 4))(local_40,0x805), 1 < uVar1)) {
        pcVar4 = *(code **)*local_40;
        uVar5 = *(undefined4 *)(param_1 + 0x20);
        uVar3 = aws_last_error();
        uVar2 = aws_last_error();
        uVar2 = aws_error_name(uVar2);
        (*pcVar4)(local_40,2,0x805,"id=%p: Failed to read body stream, error %d (%s)",uVar5,uVar3,
                  uVar2);
      }
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
