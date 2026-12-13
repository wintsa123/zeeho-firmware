// 功能：功能未能确认；可见对 DNSServiceGetAddrInfo、DNSServiceResolve 的调用。
// 名称：FUN_00014cfc
// 地址：0x14cfc
// 组件：dns-sd
// 反编译器：Ghidra 12.2

undefined4 FUN_00014cfc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_18 = 0;
  local_c = "_123456789012345678901234567890123456789012345678901234567890123.local";
  local_10 = "hostname._123456789012345678901234567890123456789012345678901234567890123";
  puts("Testing for error returns when various strings are > 63 bytes.");
  printf("DNSServiceGetAddrInfo(), hostname = %s\n",local_c);
  iVar1 = DNSServiceGetAddrInfo(&local_18,0,0,0,local_c,0x13f11,0);
  if (iVar1 == 0) {
    puts("DNSServiceGetAddrInfo(): expected error return");
    uVar2 = 1;
  }
  else {
    printf("DNSServiceGetAddrInfo(), hostname = %s\n",local_10);
    iVar1 = DNSServiceGetAddrInfo(&local_18,0,0,0,local_10,0x13f11,0);
    if (iVar1 == 0) {
      puts("DNSServiceGetAddrInfo(): expected error return");
      uVar2 = 1;
    }
    else {
      printf("DNSServiceResolve(), name = %s\n",
             "_123456789012345678901234567890123456789012345678901234567890123");
      iVar1 = DNSServiceResolve(&local_18,0,0,
                                "_123456789012345678901234567890123456789012345678901234567890123",
                                "_test._tcp","local",0x12c91,0);
      if (iVar1 == 0) {
        puts("DNSServiceResolve(): expected error return");
        uVar2 = 1;
      }
      else {
        local_14 = "_123456789012345678901234567890123456789012345678901234567890123._tcp";
        printf("DNSServiceResolve(), regtype = %s\n",
               "_123456789012345678901234567890123456789012345678901234567890123._tcp");
        iVar1 = DNSServiceResolve(&local_18,0,0,"instanceName",local_14,"local",0x12c91,0);
        if (iVar1 == 0) {
          puts("DNSServiceResolve(): expected error return");
          uVar2 = 1;
        }
        else {
          printf("DNSServiceResolve(), domain = %s\n",
                 "_123456789012345678901234567890123456789012345678901234567890123");
          iVar1 = DNSServiceResolve(&local_18,0,0,"instanceName","_test._tcp",
                                    "_123456789012345678901234567890123456789012345678901234567890123"
                                    ,0x12c91,0);
          if (iVar1 == 0) {
            puts("DNSServiceResolve(): expected error return");
            uVar2 = 1;
          }
          else {
            puts("Testing for error returns when various strings are > 63 bytes: PASSED");
            uVar2 = 0;
          }
        }
      }
    }
  }
  return uVar2;
}
