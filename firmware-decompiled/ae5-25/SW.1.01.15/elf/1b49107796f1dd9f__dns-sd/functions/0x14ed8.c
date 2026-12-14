// 功能：内部函数：作为内部辅助例程执行数据处理；调用 puts、DNSServiceRefSockFD、DNSServiceProcessResult、DNSServiceRefDeallocate、DNSServiceGetProperty，使用字符串 "Running basic API input range tests with all …"，根据条件分支处理，返回处理结果。
// 名称：FUN_00014ed8
// 地址：0x14ed8
// 组件：dns-sd
// 反编译器：Ghidra 12.2

undefined4 FUN_00014ed8(void)

{
  int iVar1;
  undefined4 uVar2;

  puts("Running basic API input range tests with all parameters set to 0:");
  puts("DNSServiceRefSockFD()");
  iVar1 = DNSServiceRefSockFD(0);
  if (iVar1 == -1) {
    puts("DNSServiceProcessResult()");
    iVar1 = DNSServiceProcessResult(0);
    if (iVar1 == 0) {
      puts("DNSServiceProcessResult(): expected error return");
      uVar2 = 1;
    }
    else {
      puts("DNSServiceRefDeallocate()");
      DNSServiceRefDeallocate(0);
      puts("DNSServiceGetProperty()");
      iVar1 = DNSServiceGetProperty(0,0,0);
      if (iVar1 == 0) {
        puts("DNSServiceGetProperty(): expected error return");
        uVar2 = 1;
      }
      else {
        puts("DNSServiceResolve()");
        iVar1 = DNSServiceResolve(0,0,0,0,0,0,0,0);
        if (iVar1 == 0) {
          puts("DNSServiceResolve(): expected error return");
          uVar2 = 1;
        }
        else {
          puts("DNSServiceQueryRecord()");
          iVar1 = DNSServiceQueryRecord(0,0,0,0,0,0,0,0);
          if (iVar1 == 0) {
            puts("DNSServiceQueryRecord(): expected error return");
            uVar2 = 1;
          }
          else {
            puts("DNSServiceGetAddrInfo()");
            iVar1 = DNSServiceGetAddrInfo(0,0,0,0,0,0,0);
            if (iVar1 == 0) {
              puts("DNSServiceGetAddrInfo(): expected error return");
              uVar2 = 1;
            }
            else {
              puts("DNSServiceBrowse()");
              iVar1 = DNSServiceBrowse(0,0,0,0,0,0,0);
              if (iVar1 == 0) {
                puts("DNSServiceBrowse(): expected error return");
                uVar2 = 1;
              }
              else {
                puts("DNSServiceRegister()");
                iVar1 = DNSServiceRegister(0,0,0,0,0,0,0,0,0,0,0,0);
                if (iVar1 == 0) {
                  puts("DNSServiceRegister(): expected error return");
                  uVar2 = 1;
                }
                else {
                  puts("DNSServiceEnumerateDomains()");
                  iVar1 = DNSServiceEnumerateDomains(0,0,0,0,0);
                  if (iVar1 == 0) {
                    puts("DNSServiceEnumerateDomains(): expected error return");
                    uVar2 = 1;
                  }
                  else {
                    puts("DNSServiceCreateConnection()");
                    iVar1 = DNSServiceCreateConnection(0);
                    if (iVar1 == 0) {
                      puts("DNSServiceCreateConnection(): expected error return");
                      uVar2 = 1;
                    }
                    else {
                      puts("DNSServiceRegisterRecord()");
                      iVar1 = DNSServiceRegisterRecord(0,0,0,0,0,0,0,0,0,0,0,0);
                      if (iVar1 == 0) {
                        puts("DNSServiceRegisterRecord(): expected error return");
                        uVar2 = 1;
                      }
                      else {
                        puts("DNSServiceAddRecord()");
                        iVar1 = DNSServiceAddRecord(0,0,0,0,0,0,0);
                        if (iVar1 == 0) {
                          puts("DNSServiceAddRecord(): expected error return");
                          uVar2 = 1;
                        }
                        else {
                          puts("DNSServiceUpdateRecord()");
                          iVar1 = DNSServiceUpdateRecord(0,0,0,0,0,0);
                          if (iVar1 == 0) {
                            puts("DNSServiceUpdateRecord(): expected error return");
                            uVar2 = 1;
                          }
                          else {
                            puts("DNSServiceRemoveRecord()");
                            iVar1 = DNSServiceRemoveRecord(0,0,0);
                            if (iVar1 == 0) {
                              puts("DNSServiceRemoveRecord(): expected error return");
                              uVar2 = 1;
                            }
                            else {
                              puts("DNSServiceReconfirmRecord()");
                              iVar1 = DNSServiceReconfirmRecord(0,0,0,0,0,0,0);
                              if (iVar1 == 0) {
                                puts("DNSServiceReconfirmRecord(): expected error return");
                                uVar2 = 1;
                              }
                              else {
                                puts(
                                    "Basic API input range tests with all parameters set to 0: PASSED"
                                    );
                                uVar2 = 0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    puts("DNSServiceRefSockFD(): expected dnssd_InvalidSocket return");
    uVar2 = 1;
  }
  return uVar2;
}
