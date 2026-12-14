// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0007203c、FUN_00071f8e、FUN_000252ba、memcpy、FUN_0004c960，使用字符串 "WPS: Use specific AP SSID"，并访问全局量 LAB_000720f4_1，根据条件分支处理。
// 名称：FUN_0007235a
// 地址：0x7235a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007235a(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *__dest;
  size_t __n;
  char *param3;
  char acStack_40 [36];

  if (*(int *)(param_1 + 0xa74) == 0) {
    FUN_0007203c();
    iVar1 = FUN_00071f8e(param_1,0,param_2);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x2b8) = param_3;
      *(undefined4 *)(iVar1 + 0x2c0) = 1;
      if (param_3 == 0) {
        *(undefined4 *)(iVar1 + 0x234) = 2;
      }
      else if ((*(int *)(param_1 + 0xac8) != 0) &&
              (iVar2 = *(int *)(*(int *)(param_1 + 0xac8) + 0x44), iVar2 != 0)) {
        __dest = (void *)FUN_000252ba(iVar2 + 1);
        *(void **)(iVar1 + 0x10) = __dest;
        if (__dest != (void *)0x0) {
          iVar2 = *(int *)(param_1 + 0xac8);
          __n = *(size_t *)(iVar2 + 0x44);
          *(size_t *)(iVar1 + 0x14) = __n;
          memcpy(__dest,(void *)(iVar2 + 0x24),__n);
          iVar2 = *(int *)(*(int *)(param_1 + 0xac8) + 0x14);
          if (0xdb60 < *(int *)(*(int *)(param_1 + 0xac8) + 8)) {
            *(undefined4 *)(iVar1 + 0x234) = 1;
          }
          if ((iVar2 != 0) && (iVar2 = FUN_0004c960(param_1), iVar2 == 0)) {
            *(undefined4 *)(iVar1 + 0x24c) = 1;
          }
          FUN_000208cc(2,"WPS: Use specific AP SSID",*(undefined4 *)(iVar1 + 0x10),
                       *(undefined4 *)(iVar1 + 0x14));
        }
      }
      param3 = "";
      if (param_4 != 0) {
        param3 = " multi_ap=1";
      }
      snprintf(acStack_40,0x20,"pbc=1%s",param3);
      iVar2 = FUN_0001cab8(iVar1,"phase1",acStack_40);
      if (-1 < iVar2) {
        if (*(int *)(param_1 + 0xcfc) != 0) {
          *(int *)(iVar1 + 0x1fc) = *(int *)(param_1 + 0xcfc);
        }
        if (param_4 != 0) {
          *(undefined4 *)(iVar1 + 0x3a4) = 1;
        }
        FUN_00020a34(param_1,3,"WPS-PBC-ACTIVE ");
        FUN_000256e6(0x78,0,&LAB_000720f4_1,param_1,0);
        FUN_00071ed0(param_1,iVar1,param_2);
        return 0;
      }
    }
  }
  else {
    FUN_000204c8(2,
                 "WPS: Reject request to start Registrar(as station) operation while AP mode is enabled"
                );
  }
  return 0xffffffff;
}
