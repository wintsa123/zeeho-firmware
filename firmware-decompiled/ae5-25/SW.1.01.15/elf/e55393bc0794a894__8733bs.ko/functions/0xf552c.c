// 功能：实现 odm_iq_calibrate：处理相关业务逻辑；调用 halrf_iqk_trigger，根据条件分支处理，读写参数对象字段。
// 名称：odm_iq_calibrate
// 地址：0xf552c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_iq_calibrate(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  if (*(char *)(*(int *)(*param_1 + 0x14) + 1) != '\a') {
    if (((char)param_1[0x463] == '\0') || (*(char *)((int)param_1 + 0x5a12) != '\0')) {
      *(undefined1 *)((int)param_1 + 0x11ea) = 0;
    }
    else {
      if ((*(char *)((int)param_1 + 0x11eb) == *(char *)param_1[0x447]) ||
         (*(char *)param_1[0x448] != '\0')) {
        bVar1 = *(byte *)((int)param_1 + 0x11ea);
        if (2 < bVar1) {
          return;
        }
      }
      else {
        *(char *)((int)param_1 + 0x11eb) = *(char *)param_1[0x447];
        bVar1 = 0;
      }
      *(byte *)((int)param_1 + 0x11ea) = bVar1 + 1;
      if ((byte)(bVar1 + 1) == '\x02') {
        halrf_iqk_trigger(param_1,0,0x11ea,2,param_4);
      }
    }
  }
  return;
}
