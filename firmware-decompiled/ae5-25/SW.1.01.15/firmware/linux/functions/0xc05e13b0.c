// 功能：从 ADB 空闲请求链表取一个 usb_request：关中断检查链表是否为空，为空返回 NULL；否则取链表首节点并转换到 usb_request 基址（节点偏移 -9），把节点从链表摘除后将节点内部指针复位为 0x100/0x200 标记，返回请求指针。
// 名称：adb_req_get
// 地址：0xc05e13b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * adb_req_get(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  disableIRQinterrupts();
  if (param_2 == (undefined4 *)*param_2) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar4 = (int *)*param_2;
    piVar1 = piVar4 + -9;
    iVar2 = *piVar4;
    piVar3 = (int *)piVar4[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar4 = 0x100;
    piVar4[1] = 0x200;
  }
  return piVar1;
}
