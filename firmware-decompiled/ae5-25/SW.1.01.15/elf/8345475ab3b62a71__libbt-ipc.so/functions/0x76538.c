// 功能：H5 发送入口：检查链路就绪并按包类型（1/2/3）映射 H5 帧类型，保存发送缓冲与长度、调用状态机发送，链路忙时返回 0x5b/0x5c。
// 名称：FUN_00076538
// 地址：0x76538
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00076538(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;

  if ((DAT_001750b4 == (undefined1 *)0x0) && ((DAT_001750bc & 3) == 2)) {
    if (param_1 == 1) {
      iVar2 = get_bt_nvm_database();
      if (*(char *)(iVar2 + 0xca) == '\x02') {
        cVar3 = '\x01';
      }
      else {
        cVar3 = '\x05';
      }
    }
    else if (param_1 == 2) {
      iVar2 = get_bt_nvm_database();
      if (*(char *)(iVar2 + 0xca) == '\x02') {
        cVar3 = '\x02';
      }
      else {
        cVar3 = '\x06';
      }
    }
    else {
      if (param_1 != 3) {
        return 0x5c;
      }
      iVar2 = get_bt_nvm_database(3);
      if (*(char *)(iVar2 + 0xca) == '\x02') {
        cVar3 = '\x03';
      }
      else {
        cVar3 = '\a';
      }
    }
    transport_dump_raw(1,param_1,param_2,param_3 & 0xffff,param_4);
    DAT_001758f4 = param_1 != 3 | cVar3 << 1;
    DAT_001758f6 = (undefined2)param_3;
    DAT_001750b4 = &DAT_001758f4;
    memcpy(&DAT_001758f8,param_2,param_3);
    FUN_00075afc();
    uVar1 = 0;
  }
  else {
    uVar1 = 0x5b;
  }
  return uVar1;
}
