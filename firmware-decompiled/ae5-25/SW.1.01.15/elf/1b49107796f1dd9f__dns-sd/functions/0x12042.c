// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、E、F、B <Type> <Domain>、L <Name> <Type> <Domain>，使用字符串 "%s -E (Enumerate…"，根据条件分支处理。
// 名称：FUN_00012042
// 地址：0x12042
// 组件：dns-sd
// 反编译器：Ghidra 12.2

void FUN_00012042(char *param_1,int param_2)

{
  fprintf(stderr,"%s -E                              (Enumerate recommended registration domains)\n"
          ,param_1);
  fprintf(stderr,"%s -F                                  (Enumerate recommended browsing domains)\n"
          ,param_1);
  fprintf(stderr,"%s -R <Name> <Type> <Domain> <Port> [<TXT>...]             (Register a service)\n"
          ,param_1);
  fprintf(stderr,"%s -B        <Type> <Domain>                     (Browse for service instances)\n"
          ,param_1);
  fprintf(stderr,"%s -L <Name> <Type> <Domain>                       (Resolve a service instance)\n"
          ,param_1);
  fprintf(stderr,"%s -Q <name> <rrtype> <rrclass>             (Generic query for any record type)\n"
          ,param_1);
  fprintf(stderr,"%s -Z        <Type> <Domain>               (Output results in Zone File format)\n"
          ,param_1);
  fprintf(stderr,"%s -G     v4/v6/v4v6 <name>              (Get address information for hostname)\n"
          ,param_1);
  fprintf(stderr,"%s -H                                   (Print usage for complete command list)\n"
          ,param_1);
  fprintf(stderr,"%s -V                (Get version of currently running daemon / system service)\n"
          ,param_1);
  if (param_2 != 0) {
    fputc(10,stderr);
    fprintf(stderr,
            "%s -A                                  (Test Adding/Updating/Deleting a record)\n",
            param_1);
    fprintf(stderr,
            "%s -C <FQDN> <rrtype> <rrclass>               (Query; reconfirming each result)\n",
            param_1);
    fprintf(stderr,
            "%s -D <name> <rrtype> <rrclass>(Validate query for any record type with DNSSEC)\n",
            param_1);
    fprintf(stderr,
            "%s -I               (Test registering and then immediately updating TXT record)\n",
            param_1);
    fprintf(stderr,
            "%s -N                                         (Test adding a large NULL record)\n",
            param_1);
    fprintf(stderr,
            "%s -M                  (Test creating a registration with multiple TXT records)\n",
            param_1);
    fprintf(stderr,
            "%s -P <Name> <Type> <Domain> <Port> <Host> <IP> [<TXT>...]              (Proxy)\n",
            param_1);
    fprintf(stderr,
            "%s -S                             (Test multiple operations on a shared socket)\n",
            param_1);
    fprintf(stderr,
            "%s -T                                        (Test creating a large TXT record)\n",
            param_1);
    fprintf(stderr,
            "%s -U                                              (Test updating a TXT record)\n",
            param_1);
    fprintf(stderr,
            "%s -X udp/tcp/udptcp <IntPort> <ExtPort> <TTL>               (NAT Port Mapping)\n",
            param_1);
    fprintf(stderr,
            "%s -ble                                      (Use kDNSServiceInterfaceIndexBLE)\n",
            param_1);
    fprintf(stderr,
            "%s -g v4/v6/v4v6 <name>        (Validate address info for hostname with DNSSEC)\n",
            param_1);
    fprintf(stderr,
            "%s -i <Interface>             (Run dns-sd cmd on a specific interface (en0/en1)\n",
            param_1);
    fprintf(stderr,
            "%s -includep2p                            (Set kDNSServiceFlagsIncludeP2P flag)\n",
            param_1);
    fprintf(stderr,
            "%s -includeAWDL                          (Set kDNSServiceFlagsIncludeAWDL flag)\n",
            param_1);
    fprintf(stderr,
            "%s -intermediates                (Set kDNSServiceFlagsReturnIntermediates flag)\n",
            param_1);
    fprintf(stderr,
            "%s -ku                                   (Set kDNSServiceFlagsKnownUnique flag)\n",
            param_1);
    fprintf(stderr,
            "%s -lo                              (Run dns-sd cmd using local only interface)\n",
            param_1);
    fprintf(stderr,
            "%s -optional                        (Set kDNSServiceFlagsValidateOptional flag)\n",
            param_1);
    fprintf(stderr,
            "%s -p2p                                      (Use kDNSServiceInterfaceIndexP2P)\n",
            param_1);
    fprintf(stderr,
            "%s -q <name> <rrtype> <rrclass> (Equivalent to -Q with kDNSServiceFlagsSuppressUnusable set)\n"
            ,param_1);
    fprintf(stderr,
            "%s -tc                        (Set kDNSServiceFlagsBackgroundTrafficClass flag)\n",
            param_1);
    fprintf(stderr,
            "%s -test                                      (Run basic API input range tests)\n",
            param_1);
    fprintf(stderr,
            "%s -t1                                  (Set kDNSServiceFlagsThresholdOne flag)\n",
            param_1);
    fprintf(stderr,
            "%s -tFinder                          (Set kDNSServiceFlagsThresholdFinder flag)\n",
            param_1);
    fprintf(stderr,
            "%s -timeout                                  (Set kDNSServiceFlagsTimeout flag)\n",
            param_1);
    fprintf(stderr,
            "%s -unicastResponse                  (Set kDNSServiceFlagsUnicastResponse flag)\n",
            param_1);
    fprintf(stderr,
            "%s -autoTrigger                          (Set kDNSServiceFlagsAutoTrigger flag)\n",
            param_1);
  }
  return;
}
