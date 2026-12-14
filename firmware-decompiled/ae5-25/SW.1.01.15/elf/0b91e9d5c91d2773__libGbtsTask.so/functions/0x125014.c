// 功能：实现 is_hfp_connReqPending：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：is_hfp_connReqPending
// 地址：0x125014
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_hfp_connReqPending(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = hfAppInstData;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","is_hfp_connReqPending");
  }
  if (iVar4 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
      uVar3 = 0;
    }
    else {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0;
    if (*(char *)(iVar4 + 0xf4a) != '\0') {
      uVar3 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
