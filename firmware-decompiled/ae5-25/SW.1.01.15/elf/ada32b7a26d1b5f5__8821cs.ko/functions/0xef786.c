// 功能：实现 odm_iq_calibrate：处理相关业务逻辑；调用 halrf_iqk_trigger，根据条件分支处理，读写参数对象字段。
// 名称：odm_iq_calibrate
// 地址：0xef786
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_iq_calibrate(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;

  if (*(char *)(*(int *)(*param_1 + 0x14) + 1) != '\a') {
    if (((char)param_1[0x4f] == '\0') || (*(char *)((int)param_1 + 0x3946) != '\0')) {
      *(undefined1 *)((int)param_1 + 0x19a) = 0;
    }
    else {
      cVar1 = *(char *)((int)param_1 + 0x19b);
      if ((cVar1 == *(char *)param_1[0x33]) || (cVar1 = *(char *)param_1[0x34], cVar1 != '\0')) {
        bVar2 = *(byte *)((int)param_1 + 0x19a);
        if (2 < bVar2) {
          return;
        }
      }
      else {
        *(char *)((int)param_1 + 0x19b) = *(char *)param_1[0x33];
        bVar2 = 0;
      }
      *(byte *)((int)param_1 + 0x19a) = bVar2 + 1;
      if ((byte)(bVar2 + 1) == '\x02') {
        halrf_iqk_trigger(param_1,0,cVar1,2,param_4);
      }
    }
  }
  return;
}
