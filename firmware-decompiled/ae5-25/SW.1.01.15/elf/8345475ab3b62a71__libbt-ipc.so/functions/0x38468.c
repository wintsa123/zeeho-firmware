// 功能：解析 BLE 广播 TLV 数据：按记录长度与类型字段遍历，类型 9 复制设备名到 DAT_000fc5f8，类型 0xff 复制厂商数据到 DAT_000fc618。
// 名称：process_data
// 地址：0x38468
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* process_data(char*, int) */

void process_data(char *param_1,int param_2)

{
  char *param1;
  int param1_00;
  uint param2;
  int iVar1;
  uint param1_01;

  if (0 < param_2) {
    param1_00 = 0;
    do {
      while( true ) {
        param2 = (uint)(byte)param_1[param1_00];
        if (param_2 <= (int)(param2 + param1_00)) {
          printf("error index %d data_length %d,raw_data_length %d\r\n",param1_00,param2,param_2);
        }
        iVar1 = param1_00 + 2;
        param1_01 = (uint)(byte)param_1[param1_00 + 1];
        printf("data_type %d\n",param1_01);
        if (param1_01 == 9) break;
        if (param1_01 == 0xff) {
          memcpy(&DAT_000fc618,param_1 + iVar1,param2 - 1);
        }
        param1_00 = param1_00 + param2 + 1;
        if (param_2 <= param1_00) {
          return;
        }
      }
      param1_00 = param1_00 + param2 + 1;
      param1 = memcpy(&DAT_000fc5f8,param_1 + iVar1,param2 - 1);
      printf("advname %s.\n",param1);
    } while (param1_00 < param_2);
  }
  return;
}
