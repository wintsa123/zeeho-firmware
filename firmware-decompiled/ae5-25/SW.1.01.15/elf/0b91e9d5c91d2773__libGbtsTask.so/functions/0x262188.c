// 功能：实现 LYM_Store_Local_Supported_Features：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "store local support feature:%02x%02x%02x%02x%…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：LYM_Store_Local_Supported_Features
// 地址：0x262188
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void LYM_Store_Local_Supported_Features(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,
                        "store local support feature:%02x%02x%02x%02x%02x%02x%02x%02x",*param_1,
                        param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7]
                       );
  }
  iVar4 = __stack_chk_guard;
  LYMCB._26_2_ = LYMCB._26_2_ & 0xff1f;
  uVar5 = (uint)*param_1;
  if ((int)(uVar5 << 0x1a) < 0) {
    LYMCB._26_2_ = LYMCB._26_2_ | 0x20;
    uVar5 = (uint)*param_1;
  }
  if ((int)(uVar5 << 0x1d) < 0) {
    LYMCB._26_2_ = LYMCB._26_2_ | 0x40;
  }
  if ((int)((uint)param_1[6] << 0x19) < 0) {
    LYMCB._26_2_ = LYMCB._26_2_ | 0x80;
  }
  LYMCB._24_2_ = 0x38;
  uVar5 = (uint)*param_1;
  if ((int)(uVar5 << 0x1f) < 0) {
    LYMCB._24_2_ = 0xc38;
    uVar5 = (uint)*param_1;
  }
  if ((int)(uVar5 << 0x1e) < 0) {
    LYMCB._24_2_ = LYMCB._24_2_ + -0x4000;
  }
  uVar5 = (uint)param_1[1];
  if ((int)(uVar5 << 0x1b) < 0) {
    LYMCB._24_2_ = LYMCB._24_2_ + 0x40;
    uVar5 = (uint)param_1[1];
  }
  if ((int)(uVar5 << 0x1a) < 0) {
    LYMCB._24_2_ = LYMCB._24_2_ + 0x80;
  }
  if (((~param_1[5] & 6) == 0) && ((~param_1[6] & 0x59) == 0)) {
    if ((~param_1[7] & 3) == 0) {
      LYMCB._2_2_ = LYMCB._2_2_ | 3;
    }
    bVar1 = param_1[4];
  }
  else {
    bVar1 = param_1[4];
  }
  if ((int)((uint)bVar1 << 0x19) < 0) {
    LYMCB._2_2_ = LYMCB._2_2_ | 4;
    if (iVar2 == __stack_chk_guard) {
      puVar3 = (undefined2 *)CsrPmemAlloc(4);
      *(undefined1 *)(puVar3 + 1) = 0x10;
      iVar2 = __stack_chk_guard;
      *puVar3 = 0x2003;
      if (iVar4 != iVar2) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      send_to_hci();
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
