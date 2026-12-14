// 功能：初始化 RTL 共存扩展：建立空队列头、保存参数并启动两个 1000ms 周期定时器。
// 名称：coext_init
// 地址：0x7bf0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void coext_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;

  iVar1 = _FUN_0007bf50;
  puVar3 = (undefined4 *)(_FUN_0007bf50 + 0x7bf16);
  if (*(int *)(_FUN_0007bf50 + 0x7bf1a) == 0) {
    puVar2 = (undefined8 *)**(undefined4 **)(FUN_0007bf50 + 0x7d47c);
    *puVar2 = CONCAT44(puVar2,puVar2);
    libMessageSendLater(&DAT_0007b421,0,1000,puVar2,param_4);
    libMessageSendLater(&DAT_0007b3b5,0,1000);
    *puVar3 = param_1;
    *(undefined4 *)(iVar1 + 0x7bf1a) = 1;
    return;
  }
  return;
}
