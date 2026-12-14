// 功能：创建 HTTP 连接管理器：校验 options/socket_options 非空、max_connections 非零且 TLS 与 HTTP/2 prior-knowledge 不并存，分配 0xf8 字节结构，初始化互斥量、引用计数、连接链表与字段，复制 host/TLS 选项/HTTP2 settings/代理配置，acquire bootstrap 并初始化工作结构，失败销毁返回空。
// 名称：aws_http_connection_manager_new
// 地址：0x426730
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_http_connection_manager_new(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  aws_http_fatal_assert_library_initialized();
  if (param_2 == (undefined4 *)0x0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x806,"Invalid options - options is null");
    }
    FUN_004243b0(0x22);
    return (undefined4 *)0x0;
  }
  if (param_2[2] == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x806,"Invalid options - socket_options is null");
    }
    FUN_004243b0(0x22);
    return (undefined4 *)0x0;
  }
  if (param_2[0xf] == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 1 < uVar2)) {
      (**(code **)*piVar1)(piVar1,2,0x806,"Invalid options - max_connections cannot be 0");
    }
    FUN_004243b0(0x22);
    return (undefined4 *)0x0;
  }
  if ((param_2[3] != 0) && (*(char *)(param_2 + 4) != '\0')) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 1 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,2,0x806,
                 "Invalid options - HTTP/2 prior knowledge cannot be set when TLS is used");
    }
    FUN_004243b0(0x22);
    return (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)aws_mem_calloc(param_1,1,0xf8);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar3 = param_1;
  iVar4 = aws_mutex_init(puVar3 + 4);
  if (iVar4 == 0) {
    aws_ref_count_init(puVar3 + 0x36,puVar3,0x426301);
    FUN_00424eb0(puVar3 + 0xd);
    FUN_00424eb0(puVar3 + 0x11);
    uVar5 = aws_string_new_from_cursor(param_1,param_2 + 6);
    puVar3[0x2a] = uVar5;
    if (puVar3[0x2a] != 0) {
      if (param_2[3] != 0) {
        uVar5 = aws_mem_calloc(param_1,1,0x24);
        puVar3[0x21] = uVar5;
        iVar4 = aws_tls_connection_options_copy(puVar3[0x21],param_2[3]);
        if (iVar4 != 0) goto LAB_00426ada;
      }
      if (param_2[0xd] != 0) {
        uVar5 = aws_http_proxy_config_new_from_manager_options(param_1,param_2);
        puVar3[0x22] = uVar5;
        if (puVar3[0x22] == 0) goto LAB_00426ada;
      }
      if (param_2[5] != 0) {
        puVar6 = (undefined4 *)param_2[5];
        uVar5 = puVar6[1];
        uVar7 = puVar6[2];
        uVar8 = puVar6[3];
        puVar3[0x24] = *puVar6;
        puVar3[0x25] = uVar5;
        puVar3[0x26] = uVar7;
        puVar3[0x27] = uVar8;
        uVar5 = puVar6[5];
        puVar3[0x28] = puVar6[4];
        puVar3[0x29] = uVar5;
      }
      puVar3[0xb] = 1;
      puVar3[0x1b] = param_2[1];
      puVar3[0x2f] = param_2[8];
      puVar3[0x34] = param_2[0xf];
      puVar6 = (undefined4 *)param_2[2];
      uVar5 = puVar6[1];
      uVar7 = puVar6[2];
      uVar8 = puVar6[3];
      puVar3[0x1c] = *puVar6;
      puVar3[0x1d] = uVar5;
      puVar3[0x1e] = uVar7;
      puVar3[0x1f] = uVar8;
      puVar3[0x20] = puVar6[4];
      uVar5 = aws_client_bootstrap_acquire(*param_2);
      puVar3[0x1a] = uVar5;
      puVar3[1] = g_aws_http_connection_manager_default_system_vtable_ptr;
      puVar3[0x35] = 1;
      puVar3[2] = param_2[0x11];
      puVar3[3] = param_2[0x10];
      *(undefined1 *)(puVar3 + 0x39) = *(undefined1 *)(param_2 + 0x12);
      uVar5 = param_2[0x15];
      puVar3[0x3a] = param_2[0x14];
      puVar3[0x3b] = uVar5;
      if (param_2[0xe] != 0) {
        puVar6 = (undefined4 *)param_2[0xe];
        uVar5 = puVar6[1];
        uVar7 = puVar6[2];
        puVar3[0x2b] = *puVar6;
        puVar3[0x2c] = uVar5;
        puVar3[0x2d] = uVar7;
      }
      if (puVar3[0x2d] != 0) {
        uVar5 = aws_mem_calloc(param_1,1,0x24);
        puVar3[0x2e] = uVar5;
        iVar4 = aws_tls_connection_options_copy(puVar3[0x2e],puVar3[0x2d]);
        if (iVar4 != 0) goto LAB_00426ada;
        puVar3[0x2d] = puVar3[0x2e];
      }
      *(undefined1 *)(puVar3 + 0x30) = *(undefined1 *)(param_2 + 4);
      if (param_2[10] != 0) {
        uVar5 = aws_mem_calloc(param_1,1,0x14);
        puVar3[0x31] = uVar5;
        FUN_00424672(puVar3[0x31],param_1,param_2[10],8);
        memcpy(*(void **)(puVar3[0x31] + 0x10),(void *)param_2[9],param_2[10] << 3);
      }
      puVar3[0x32] = param_2[0xb];
      *(undefined1 *)(puVar3 + 0x33) = *(undefined1 *)(param_2 + 0xc);
      FUN_004265e8(puVar3);
      piVar1 = (int *)aws_logger_get();
      if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x806), 3 < uVar2)) {
        (**(code **)*piVar1)(piVar1,4,0x806,"id=%p: Successfully created",puVar3);
      }
      return puVar3;
    }
  }
LAB_00426ada:
  FUN_00426300(puVar3);
  return (undefined4 *)0x0;
}
