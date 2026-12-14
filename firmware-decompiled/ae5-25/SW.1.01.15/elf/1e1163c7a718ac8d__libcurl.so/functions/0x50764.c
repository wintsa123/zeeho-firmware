// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN_00050638、FUN_0002bae8、FUN_00019d30、FUN_00019d2c，使用字符串 "%s %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%0…"，并访问全局量 PTR_LAB_000351f4_1_00074728，根据条件分支处理。
// 名称：FUN_00050764
// 地址：0x50764
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00050764(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  char *__s;
  size_t sVar4;
  undefined4 uVar5;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  strlen(param_3);
  uVar1 = FUN_00050638();
  iVar2 = FUN_0002bae8(&PTR_LAB_000351f4_1_00074728,param_3,uVar1);
  if (iVar2 != 0) {
    iVar3 = FUN_00019d30(param_1);
    if (iVar3 != 0) {
      uVar1 = FUN_00019d2c(param_1);
      FUN_00019d30(param_1);
      uVar5 = FUN_00050638();
      FUN_0002bbd0(iVar2,uVar1,uVar5);
    }
    FUN_0002bbe0(iVar2,&local_28);
    __s = (char *)curl_maprintf("%s %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x"
                                ,param_2,local_28,local_27,local_26,local_25,local_24,local_23,
                                local_22,local_21,local_20,local_1f,local_1e,local_1d,local_1c,
                                local_1b,local_1a,local_19);
    if (__s != (char *)0x0) {
      sVar4 = strlen(__s);
      FUN_00019d10(param_4,__s,sVar4,curl_free);
      return 0;
    }
  }
  return 0x1b;
}
