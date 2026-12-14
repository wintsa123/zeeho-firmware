// 功能：实现 is_hfp_connected：检查条件或比较数据并返回判断结果；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：is_hfp_connected
// 地址：0x124f9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_hfp_connected(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar2 = 0;
      goto LAB_00124fcc;
    }
  }
  else {
    uVar2 = 1;
    if (((*(char *)(hfAppInstData + 5) == '\x01') ||
        (uVar2 = 1, *(char *)(hfAppInstData + 0x3b5) == '\x01')) ||
       (uVar2 = 1, *(char *)(hfAppInstData + 0x765) == '\x01')) goto LAB_00124fcc;
  }
  uVar2 = 0;
LAB_00124fcc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
