// 功能：实现 hfp_msbc_encoder：处理相关业务逻辑；调用 sbc_encode、ap_is_log_enable、get_log_level、__android_log_print、print_hex，使用字符串 "msbc encode error!"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_msbc_encoder
// 地址：0x12e600
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_msbc_encoder(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  int local_28;
  int local_24;

  local_28 = 0;
  local_24 = __stack_chk_guard;
  iVar2 = sbc_encode(sbc_encoder,param_2,0xf0,param_3 + 5,0x39,&local_28);
  if ((iVar2 < 1) || (local_28 != 0x39)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"msbc encode error!");
    }
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined2 *)((int)&btui_msbc_h2 + ((int)*(char *)(param_1 + 0x3a4) % 4) * 2);
    *(undefined1 *)(param_3 + 5) = 0xad;
    *(undefined2 *)(param_3 + 3) = uVar1;
    cVar4 = *(char *)(param_1 + 0x3a4) + '\x01';
    if (cVar4 == '\x04') {
      *(undefined1 *)(param_1 + 0x3a4) = 0;
    }
    else {
      *(char *)(param_1 + 0x3a4) = cVar4;
    }
    if (*(char *)(param_3 + 3) == '\x01') {
      uVar3 = 0;
    }
    else {
      iVar2 = ap_is_log_enable(0xad);
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"seq:%d",(int)*(char *)(param_1 + 0x3a4));
      }
      print_hex("pcm_enc_seq:",&btui_msbc_h2,8);
      uVar3 = 0;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
