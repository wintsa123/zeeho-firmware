// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::UEventPublisher::getBusNum、strlen、atoi，使用字符串 "path!=NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001be9c
// 地址：0x1be9c
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_0001be9c(undefined4 param_1,char *param_2,undefined4 param_3)

{
  byte bVar1;
  char *pcVar2;
  size_t sVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (param_2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("path!=NULL","UsbManagerImpl.cpp",0x111,
                  "int usb::UEventPublisher::getBusNum(const char*)");
  }
  sVar3 = strlen(param_2);
  pcVar2 = local_14;
  iVar5 = 0;
  pcVar4 = param_2;
  while( true ) {
    if ((int)(sVar3 - 5) <= iVar5) {
      return -1;
    }
    if ((((*pcVar4 == '/') && (pcVar4[1] == 'u')) && (pcVar4[2] == 's')) && (pcVar4[3] == 'b'))
    break;
    iVar5 = iVar5 + 1;
    pcVar4 = pcVar4 + 1;
  }
  bVar1 = param_2[iVar5 + 4];
  if (bVar1 == 0x30) {
    return 0;
  }
  if ((iVar5 + 5 < (int)sVar3) && (param_2[iVar5 + 5] != '/')) {
    local_14._0_2_ = CONCAT11(param_2[iVar5 + 5],bVar1);
    local_14._3_1_ = SUB41(pcVar2,3);
    local_14._0_3_ = (uint3)(ushort)local_14;
  }
  else {
    local_14._0_2_ = (ushort)bVar1;
  }
  iVar5 = atoi((char *)&local_14);
  if (iVar5 == 0) {
    return -1;
  }
  return iVar5;
}
