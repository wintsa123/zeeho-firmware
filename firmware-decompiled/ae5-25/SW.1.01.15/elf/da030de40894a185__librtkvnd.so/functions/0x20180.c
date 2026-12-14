// 功能：实现 rtk_vendor_cmd_to_fw：处理相关业务逻辑；调用 pthread_mutex_lock、memset、bw_debug、memcpy、FUN_0001f620，使用字符串 "rtk_vendor_cmd_to_fw: HC_BT_HDR alloc error"，并访问全局量 LAB_00015a44，根据条件分支处理。
// 名称：rtk_vendor_cmd_to_fw
// 地址：0x20180
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void rtk_vendor_cmd_to_fw(undefined4 param_1,size_t param_2,void *param_3,undefined4 param_4)

{
  undefined2 *__s;
  void *pvVar1;
  char *pcVar2;

  pthread_mutex_lock((pthread_mutex_t *)(rtk_prof + 0x34));
  if (rtk_prof[0xd1] == '\0') goto LAB_00015a44;
  if (bt_vendor_cbacks == 0) {
LAB_00020242:
    pcVar2 = "rtk_vendor_cmd_to_fw: HC_BT_HDR alloc error";
  }
  else {
    __s = (undefined2 *)(**(code **)(bt_vendor_cbacks + 0x14))(param_2 + 0xb);
    if (__s == (undefined2 *)0x0) goto LAB_00020242;
    memset(__s,0,param_2 + 0xb);
    __s[2] = 0;
    *__s = 0x2000;
    __s[3] = 0;
    *(char *)((int)__s + 9) = (char)((uint)param_1 >> 8);
    *(char *)(__s + 4) = (char)param_1;
    *(char *)(__s + 5) = (char)param_2;
    __s[1] = (short)param_2 + 3;
    bw_debug(stdout,"rtk_vendor_cmd_to_fw: @cmdtofw Opcode:%x, coex_cmd_send = %d",param_1,
             DAT_000492f8);
    if (param_2 != 0) {
      memcpy((void *)((int)__s + 0xb),param_3,param_2);
    }
    if ((bt_vendor_cbacks == 0) || (rtk_prof[0xd1] == '\0')) goto LAB_00015a44;
    if (DAT_000492f8 == '\0') {
      DAT_000492f8 = '\x01';
      FUN_0001f620("begin transmit_command Opcode:%x",param_1);
      rtk_prof._24_4_ = param_4;
      (**(code **)(bt_vendor_cbacks + 0x1c))(param_1,__s,0x1f669);
      goto LAB_00015a44;
    }
    pvVar1 = malloc(0x14);
    if (pvVar1 != (void *)0x0) {
      *(undefined2 **)((int)pvVar1 + 8) = __s;
      *(short *)((int)pvVar1 + 0xc) = (short)param_1;
      *(undefined4 *)((int)pvVar1 + 0x10) = param_4;
      ListAddToTail(pvVar1,0x49834);
      goto LAB_00015a44;
    }
    pcVar2 = "rtk_vendor_cmd_to_fw: allocate error";
  }
  bw_debug(stdout,pcVar2);
LAB_00015a44:
  pthread_mutex_unlock((pthread_mutex_t *)(rtk_prof + 0x34));
  return;
}
