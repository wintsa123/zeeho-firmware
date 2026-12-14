// 功能：实现 FrameHciPkt：处理相关业务逻辑；调用 memset、driver_get_log_level、fprintf、memcpy，使用字符串 "[GOC-D] %s: Sending EDL_PATCH_TLV_REQ_CMD%s"，根据条件分支处理，读写参数对象字段。
// 名称：FrameHciPkt
// 地址：0x2ddec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FrameHciPkt(undefined1 *param_1,void *param_2,int param_3,undefined4 param_4,int param_5,
                size_t param_6)

{
  int iVar1;

  memset(param_1,0,0x104);
  *param_1 = 0;
  param_1[1] = 0xfc;
  param_1[2] = (char)param_6;
  param_1[3] = (char)param_3;
  if (param_3 == 0x1e) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] %s: Sending EDL_PATCH_TLV_REQ_CMD%s","FrameHciPkt","\n");
    }
    param_1[2] = (char)param_6 + '\x02';
    param_1[4] = (char)param_6;
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] HCI-CMD %d:\t0x%x \t0x%x \t0x%x \t0x%x \t0x%x \t0x%x%s",param_5,
              (uint)(byte)param_1[1],(uint)(byte)param_1[2],(uint)(byte)param_1[3],
              (uint)(byte)param_1[4],(uint)(byte)param_1[5],(uint)(byte)param_1[6],"\n");
    }
    memcpy(param_1 + 5,param_2,param_6);
  }
  else {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] %s: Unknown EDL CMD !!!%s","FrameHciPkt","\n");
    }
  }
  return;
}
