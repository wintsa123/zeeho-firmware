// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a204、FUN_00033476、FUN_0003cd9c、allow，使用字符串 "ShouldSuppressUnicastQuery: Query suppressed …"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_000150d4
// 地址：0x150d4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_000150d4(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;

  sVar1 = *(short *)(param_2 + 0x270);
  if ((sVar1 == 1) || (sVar1 == 0x1c)) {
    iVar7 = param_2 + 0x170;
    iVar4 = FUN_0002a204(param_1,iVar7,param_3,sVar1,param_1,param_2,param_3,param_4);
    if ((iVar4 == 0) || ((*(int *)(iVar4 + 4) != 0 || (*(char *)(iVar4 + 8) == '\0')))) {
      if (param_3 == 0) {
        if (DAT_0007ad18 == 0) {
          return 1;
        }
        uVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
        FUN_0003cd9c(3,
                     "ShouldSuppressUnicastQuery: Query suppressed for %##s, qtype %s, as the DNS server is NULL"
                     ,iVar7,uVar3);
        return 1;
      }
      if (*(short *)(param_2 + 0x270) == 1) {
        if (*(char *)(param_3 + 0x138) == '\0') {
LAB_000151ca:
          if (DAT_0007ad18 != 0) {
            uVar3 = FUN_00033476();
            pcVar5 = "true";
            if (*(char *)(param_3 + 0x138) == '\0') {
              pcVar6 = "false";
            }
            else {
              pcVar6 = "true";
            }
            if (*(char *)(param_3 + 0x139) == '\0') {
              pcVar5 = "false";
            }
            FUN_0003cd9c(3,
                         "ShouldSuppressUnicastQuery: Query suppressed for %##s, qtype %s, since DNS Configuration does not allow (req_A is %s and req_AAAA is %s)"
                         ,iVar7,uVar3,pcVar6,pcVar5);
          }
          return 1;
        }
        if (DAT_0007ad18 == 0) {
          return 0;
        }
        uVar3 = FUN_00033476();
        uVar2 = CONCAT11(*(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21));
        pcVar5 =
        "ShouldSuppressUnicastQuery: Query not suppressed for %##s, qtype %s, DNSServer %##s %#a:%d allows A queries"
        ;
      }
      else {
        if ((*(short *)(param_2 + 0x270) != 0x1c) || (*(char *)(param_3 + 0x139) == '\0'))
        goto LAB_000151ca;
        if (DAT_0007ad18 == 0) {
          return 0;
        }
        uVar3 = FUN_00033476();
        uVar2 = CONCAT11(*(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21));
        pcVar5 =
        "ShouldSuppressUnicastQuery: Query not suppressed for %##s, qtype %s, DNSServer %##s %#a:%d allows AAAA queries"
        ;
      }
      FUN_0003cd9c(3,pcVar5,iVar7,uVar3,param_3 + 0x28,param_3 + 0xc,uVar2);
      return 0;
    }
    if (DAT_0007ad18 == 0) {
      return 0;
    }
    uVar3 = FUN_00033476(*(undefined2 *)(param_2 + 0x270));
    pcVar5 = "ShouldSuppressUnicastQuery: Query not suppressed for %##s, qtype %s, Private Domain";
  }
  else {
    if (DAT_0007ad18 == 0) {
      return 0;
    }
    uVar3 = FUN_00033476(sVar1);
    pcVar5 = "ShouldSuppressUnicastQuery: Query not suppressed for %##s, qtype %s, not A/AAAA type";
  }
  FUN_0003cd9c(3,pcVar5,param_2 + 0x170,uVar3);
  return 0;
}
