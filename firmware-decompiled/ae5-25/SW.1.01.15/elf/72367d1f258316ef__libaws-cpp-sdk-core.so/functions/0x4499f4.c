// 功能：发起隧道代理 TCP 连接：按代理配置组装客户端连接选项（代理主机/端口、bootstrap、TLS 模式及连接回调），调用 aws_http_client_connect，失败记录日志并销毁代理用户数据
// 名称：FUN_004499f4
// 地址：0x4499f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_004499f4(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined1 local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_18;
  int local_14;

  local_84 = param_1;
  memset(&local_80,0,0x68);
  local_80 = 0x68;
  local_7c = *local_84;
  local_78 = local_84[0xd];
  aws_byte_cursor_from_buf(&local_90,local_84[0x23] + 8);
  local_74 = local_90;
  uStack_70 = uStack_8c;
  local_6c = *(undefined4 *)(local_84[0x23] + 0x18);
  local_68 = local_84 + 0xe;
  local_64 = *(undefined4 *)(local_84[0x23] + 0x1c);
  local_58 = 0;
  local_48 = *(undefined1 *)(local_84 + 0x13);
  local_44 = local_84[0x14];
  local_40 = local_84;
  local_3c = 0x449509;
  local_38 = 0x448953;
  local_2c = 0;
  local_28 = 0;
  local_24 = local_84[0x24];
  local_20 = local_84[0x25];
  local_14 = aws_http_client_connect(&local_80);
  if (local_14 == -1) {
    local_18 = (int *)aws_logger_get();
    if ((local_18 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x801), 1 < uVar1)) {
      pcVar4 = *(code **)*local_18;
      uVar2 = aws_last_error();
      uVar3 = aws_last_error();
      uVar3 = aws_error_str(uVar3);
      (*pcVar4)(local_18,2,0x801,
                "(STATIC) Proxy tunnel connection failed client connect with error %d(%s)",uVar2,
                uVar3);
    }
    aws_http_proxy_user_data_destroy(local_84);
  }
  return local_14;
}
