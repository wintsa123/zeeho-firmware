// 功能：初始化蓝牙服务：打印配置、启动主流程，并最多重试 10 次经 host control 例程打开 BT 串口直到成功。
// 名称：BTSrv_initBTService
// 地址：0x34558
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_initBTService(undefined1 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (undefined1 *)0x0) {
    bw_debug("[IF]\t","%s,config: %s","BTSrv_initBTService",&DAT_00093978);
  }
  else {
    bw_debug("[IF]\t","%s,config: %s","BTSrv_initBTService",&DAT_000938bc);
    bw_debug("[IF]\t","AdapterCFG,wbs:%u,tdlmax:%d,connmax:%d,auth:%d,",*param_1,
             *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
             *(undefined4 *)(param_1 + 0xc));
    bw_debug("[IF]\t","AutoConCFG,type:%u,profie:%x,devnum:%d,latency:%d",
             *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),param_1[0x24],
             *(undefined4 *)(param_1 + 0x2c));
    bw_debug("[IF]\t","PhonebookCFG,tel:%d,contact:%d,sub:%d,hist:%d",
             *(undefined2 *)(param_1 + 0x48),*(undefined2 *)(param_1 + 0x4a),param_1[0x4c],
             param_1[0x4d]);
  }
  start_main(0);
  sleep(1);
  iVar4 = 10;
  initBTService = 1;
  do {
    puVar1 = (undefined4 *)get_host_control_instance();
    uVar2 = (*(code *)*puVar1)();
    iVar3 = bt_serial_open(uVar2,"BTSrv_GattSetEventMask");
    if (iVar3 == 0) {
      return 0;
    }
    usleep(200000);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return 1;
}
