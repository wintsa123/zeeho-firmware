// 功能：功能未能确认；FUSE的申请路径（fuse_request_send_background），调用 software_udf、fuse_put_request、fuse_request_send_background_locked。
// 名称：fuse_request_send_background
// 地址：0xc04e0fb4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_request_send_background(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 extraout_r2;

  if (*(int *)(param_2 + 0x110) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04e0fe4);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0xac) == 0) {
    *(undefined4 *)(param_2 + 0x74) = 0xffffff95;
    (**(code **)(param_2 + 0x110))();
    fuse_put_request(param_1,param_2,extraout_r2,param_4);
    return;
  }
  fuse_request_send_background_locked();
  return;
}
