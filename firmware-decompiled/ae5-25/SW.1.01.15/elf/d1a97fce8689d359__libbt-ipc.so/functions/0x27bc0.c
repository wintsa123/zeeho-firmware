// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：uuid_to_str
// 地址：0x27bc0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* uuid_to_str(unsigned char*, char*) */

void uuid_to_str(uchar *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_2 == (char *)0x0) {
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","uuid_to_str:str==NULL\n");
      uVar2 = 0;
      goto LAB_00027c3e;
    }
  }
  else {
    if (param_1 != (uchar *)0x0) {
      sprintf(param_2,"%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
              (uint)*param_1,(uint)param_1[1],(uint)param_1[2],(uint)param_1[3],(uint)param_1[4],
              (uint)param_1[5],(uint)param_1[6],(uint)param_1[7],(uint)param_1[8],(uint)param_1[9],
              (uint)param_1[10],(uint)param_1[0xb],(uint)param_1[0xc],(uint)param_1[0xd],
              (uint)param_1[0xe],(uint)param_1[0xf]);
      uVar2 = 1;
      goto LAB_00027c3e;
    }
    iVar3 = is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"goc-ipc","uuid_to_str:uuid128==NULL\n");
      uVar2 = 0;
      goto LAB_00027c3e;
    }
  }
  uVar2 = 0;
LAB_00027c3e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
