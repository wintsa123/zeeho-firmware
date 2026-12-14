// 功能：实现 is_cp_uuid：检查条件或比较数据并返回判断结果；调用 memcmp、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "%s true"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：is_cp_uuid
// 地址：0x143c1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_cp_uuid(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (param_1 != (void *)0x0) {
    local_3c = 0;
    uStack_38 = 0xdefacade;
    uStack_34 = 0xafdecade;
    uStack_30 = 0xffcacade;
    local_2c = 0;
    uStack_28 = 0xdefacade;
    uStack_24 = 0xafdecade;
    uStack_20 = 0xfecacade;
    iVar1 = memcmp(param_1,&local_3c,0x10);
    if ((iVar1 == 0) || (iVar1 = memcmp(param_1,&local_2c,0x10), iVar1 == 0)) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"%s true","is_cp_uuid");
      }
      uVar2 = 1;
      goto LAB_00143c80;
    }
  }
  uVar2 = 0;
LAB_00143c80:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
