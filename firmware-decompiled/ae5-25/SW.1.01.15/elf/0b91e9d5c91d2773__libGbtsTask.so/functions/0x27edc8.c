// 功能：实现 rfc_host_handler：处理相关业务逻辑；调用 rfc_handle_init_req、rfc_handle_register_req、rfc_handle_unregister_req、rfc_handle_fc_req、rfc_handle_client_connect_req，按多分支选择处理路径。
// 名称：rfc_host_handler
// 地址：0x27edc8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_host_handler(undefined4 *param_1,undefined2 *param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  switch(*param_2) {
  case 0x600:
    rfc_handle_init_req(param_1,param_2);
    break;
  case 0x601:
    rfc_handle_register_req(param_1,param_2);
    break;
  case 0x602:
    rfc_handle_unregister_req(param_1,param_2);
    break;
  case 0x603:
    rfc_handle_fc_req(param_1,param_2);
    break;
  case 0x604:
    rfc_handle_client_connect_req(param_1,param_2);
    break;
  case 0x605:
    rfc_handle_server_connect_rsp(param_1,param_2);
    break;
  case 0x606:
    rfc_handle_disconnect_req(param_1,param_2);
    break;
  default:
    rfc_send_error_ind(*(undefined2 *)*param_1,*param_2,0x1009);
    break;
  case 0x608:
    rfc_handle_datawrite_req(param_1,param_2);
    break;
  case 0x609:
    rfc_handle_dataread_rsp(param_1,param_2[1]);
    break;
  case 0x60a:
    rfc_handle_portneg_req(param_1,param_2);
    break;
  case 0x60b:
    rfc_handle_portneg_rsp(param_1,param_2);
    break;
  case 0x60c:
    rfc_handle_modem_status_req(param_1,param_2);
    break;
  case 0x60d:
    rfc_handle_linestatus_req(param_1,param_2);
    break;
  case 0x60e:
    rfc_handle_test_req(param_1,param_2);
    break;
  case 0x611:
    rfc_handle_config_req(param_1,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_2);
  return;
}
