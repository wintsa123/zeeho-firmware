// 功能：功能未能确认；可见对 Utils::HashingUtils::HashString、allocator 的调用。
// 名称：GetHttpClientMetricTypeByName
// 地址：0x338014
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::GetHttpClientMetricTypeByName(std::__cxx11::string const&) */

undefined4 Aws::Monitoring::GetHttpClientMetricTypeByName(string *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_14c;
  int local_148;
  map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
  amStack_144 [24];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> *local_12c;
  undefined4 local_128;
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_124 [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_11c [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_114 [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_10c [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_104 [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_fc [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_f4 [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_ec [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_e4 [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_dc [8];
  pair<int_const,Aws::Monitoring::HttpClientMetricsType> apStack_d4 [8];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_cc [8];
  int local_c4 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_bc [8];
  int local_b4 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_ac [8];
  int local_a4 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_9c [8];
  int local_94 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_8c [8];
  int local_84 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_7c [8];
  int local_74 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_6c [8];
  int local_64 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_5c [8];
  int local_54 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_4c [8];
  int local_44 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_3c [8];
  int local_34 [2];
  pair<int,Aws::Monitoring::HttpClientMetricsType> apStack_2c [8];
  int local_24 [2];
  undefined1 auStack_1c [4];
  allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>> aaStack_18 [4];
  undefined4 local_14 [2];

  local_c4[0] = Utils::HashingUtils::HashString("DestinationIp");
  local_c4[1] = 0;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_cc,local_c4,(HttpClientMetricsType *)(local_c4 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_124,(pair *)apStack_cc);
  local_b4[0] = Utils::HashingUtils::HashString("AcquireConnectionLatency");
  local_b4[1] = 1;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_bc,local_b4,(HttpClientMetricsType *)(local_b4 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_11c,(pair *)apStack_bc);
  local_a4[0] = Utils::HashingUtils::HashString("ConnectionReused");
  local_a4[1] = 2;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_ac,local_a4,(HttpClientMetricsType *)(local_a4 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_114,(pair *)apStack_ac);
  local_94[0] = Utils::HashingUtils::HashString("ConnectLatency");
  local_94[1] = 3;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_9c,local_94,(HttpClientMetricsType *)(local_94 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_10c,(pair *)apStack_9c);
  local_84[0] = Utils::HashingUtils::HashString("RequestLatency");
  local_84[1] = 4;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_8c,local_84,(HttpClientMetricsType *)(local_84 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_104,(pair *)apStack_8c);
  local_74[0] = Utils::HashingUtils::HashString("DnsLatency");
  local_74[1] = 5;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_7c,local_74,(HttpClientMetricsType *)(local_74 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_fc,(pair *)apStack_7c);
  local_64[0] = Utils::HashingUtils::HashString("TcpLatency");
  local_64[1] = 6;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_6c,local_64,(HttpClientMetricsType *)(local_64 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_f4,(pair *)apStack_6c);
  local_54[0] = Utils::HashingUtils::HashString("SslLatency");
  local_54[1] = 7;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_5c,local_54,(HttpClientMetricsType *)(local_54 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_ec,(pair *)apStack_5c);
  local_44[0] = Utils::HashingUtils::HashString("Throughput");
  local_44[1] = 9;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_4c,local_44,(HttpClientMetricsType *)(local_44 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_e4,(pair *)apStack_4c);
  local_34[0] = Utils::HashingUtils::HashString("DownloadSpeed");
  local_34[1] = 8;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_3c,local_34,(HttpClientMetricsType *)(local_34 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_dc,(pair *)apStack_3c);
  local_24[0] = Utils::HashingUtils::HashString("UploadSpeed");
  local_24[1] = 10;
  std::pair<int,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>
            (apStack_2c,local_24,(HttpClientMetricsType *)(local_24 + 1));
  std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>::
  pair<int,Aws::Monitoring::HttpClientMetricsType,true>(apStack_d4,(pair *)apStack_2c);
  local_12c = apStack_124;
  local_128 = 0xb;
  std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::allocator(aaStack_18)
  ;
  std::
  map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
  ::map(amStack_144,local_12c,local_128,auStack_1c,aaStack_18);
  std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::~allocator
            (aaStack_18);
  pcVar1 = (char *)std::__cxx11::string::c_str();
  local_148 = Utils::HashingUtils::HashString(pcVar1);
  local_14c = std::
              map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
              ::find(amStack_144,&local_148);
  local_14[0] = std::
                map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
                ::end(amStack_144);
  iVar2 = std::operator==((_Rb_tree_iterator *)&local_14c,(_Rb_tree_iterator *)local_14);
  if (iVar2 == 0) {
    iVar2 = std::_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>::
            operator->((_Rb_tree_iterator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>
                        *)&local_14c);
    uVar3 = *(undefined4 *)(iVar2 + 4);
  }
  else {
    uVar3 = 0xb;
  }
  std::
  map<int,Aws::Monitoring::HttpClientMetricsType,std::less<int>,std::allocator<std::pair<int_const,Aws::Monitoring::HttpClientMetricsType>>>
  ::~map(amStack_144);
  return uVar3;
}
