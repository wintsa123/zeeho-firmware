// 功能：把 HttpClientMetricsType 枚举转换为对应的固定 CSM 指标名字符串
// 名称：GetHttpClientMetricNameByType[abi:cxx11]
// 地址：0x338384
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::GetHttpClientMetricNameByType[abi:cxx11](Aws::Monitoring::HttpClientMetricsType)
    */

Monitoring * __thiscall
Aws::Monitoring::GetHttpClientMetricNameByType_abi_cxx11_(Monitoring *this,int param_2)

{
  int iVar1;
  char *pcVar2;
  pair<int_const,std::__cxx11::string> *this_00;
  undefined4 local_31c;
  map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
  amStack_318 [24];
  pair<int_const,std::__cxx11::string> *local_300;
  undefined4 local_2fc;
  pair<int_const,std::__cxx11::string> apStack_2f8 [28];
  pair<int_const,std::__cxx11::string> apStack_2dc [28];
  pair<int_const,std::__cxx11::string> apStack_2c0 [28];
  pair<int_const,std::__cxx11::string> apStack_2a4 [28];
  pair<int_const,std::__cxx11::string> apStack_288 [28];
  pair<int_const,std::__cxx11::string> apStack_26c [28];
  pair<int_const,std::__cxx11::string> apStack_250 [28];
  pair<int_const,std::__cxx11::string> apStack_234 [28];
  pair<int_const,std::__cxx11::string> apStack_218 [28];
  pair<int_const,std::__cxx11::string> apStack_1fc [28];
  pair<int_const,std::__cxx11::string> apStack_1e0 [28];
  pair<int_const,std::__cxx11::string> apStack_1c4 [28];
  pair<int,std::__cxx11::string> apStack_1a8 [28];
  int local_18c;
  pair<int,std::__cxx11::string> apStack_188 [28];
  int local_16c;
  pair<int,std::__cxx11::string> apStack_168 [28];
  int local_14c;
  pair<int,std::__cxx11::string> apStack_148 [28];
  int local_12c;
  pair<int,std::__cxx11::string> apStack_128 [28];
  int local_10c;
  pair<int,std::__cxx11::string> apStack_108 [28];
  int local_ec;
  pair<int,std::__cxx11::string> apStack_e8 [28];
  int local_cc;
  pair<int,std::__cxx11::string> apStack_c8 [28];
  int local_ac;
  pair<int,std::__cxx11::string> apStack_a8 [28];
  int local_8c;
  pair<int,std::__cxx11::string> apStack_88 [28];
  int local_6c;
  pair<int,std::__cxx11::string> apStack_68 [28];
  int local_4c;
  pair<int,std::__cxx11::string> apStack_48 [28];
  int local_2c;
  undefined1 auStack_28 [4];
  allocator<std::pair<int_const,std::__cxx11::string>> aaStack_24 [4];
  int local_20;
  undefined4 local_1c;
  allocator aaStack_18 [4];
  allocator aaStack_14 [8];

  local_18c = 0;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[14],true>
            (apStack_1a8,&local_18c,"DestinationIp");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_2f8,(pair *)apStack_1a8);
  local_16c = 1;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[25],true>
            (apStack_188,&local_16c,"AcquireConnectionLatency");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_2dc,(pair *)apStack_188);
  local_14c = 2;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[17],true>
            (apStack_168,&local_14c,"ConnectionReused");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_2c0,(pair *)apStack_168);
  local_12c = 3;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[15],true>
            (apStack_148,&local_12c,"ConnectLatency");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_2a4,(pair *)apStack_148);
  local_10c = 4;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[15],true>
            (apStack_128,&local_10c,"RequestLatency");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_288,(pair *)apStack_128);
  local_ec = 5;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[11],true>
            (apStack_108,&local_ec,"DnsLatency");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_26c,(pair *)apStack_108);
  local_cc = 6;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[11],true>
            (apStack_e8,&local_cc,"TcpLatency");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_250,(pair *)apStack_e8);
  local_ac = 7;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[11],true>
            (apStack_c8,&local_ac,"SslLatency");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_234,(pair *)apStack_c8);
  local_8c = 9;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[11],true>
            (apStack_a8,&local_8c,"Throughput");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_218,(pair *)apStack_a8);
  local_6c = 8;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[14],true>
            (apStack_88,&local_6c,"DownloadSpeed");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_1fc,(pair *)apStack_88);
  local_4c = 10;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[12],true>
            (apStack_68,&local_4c,"UploadSpeed");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_1e0,(pair *)apStack_68);
  local_2c = 0xb;
  std::pair<int,std::__cxx11::string>::pair<int,char_const(&)[8],true>
            (apStack_48,&local_2c,"Unknown");
  std::pair<int_const,std::__cxx11::string>::pair<int,std::__cxx11::string,true>
            (apStack_1c4,(pair *)apStack_48);
  local_300 = apStack_2f8;
  local_2fc = 0xc;
  std::allocator<std::pair<int_const,std::__cxx11::string>>::allocator(aaStack_24);
  std::
  map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
  ::map(amStack_318,local_300,local_2fc,auStack_28,aaStack_24);
  std::allocator<std::pair<int_const,std::__cxx11::string>>::~allocator(aaStack_24);
  this_00 = (pair<int_const,std::__cxx11::string> *)apStack_1a8;
  while (this_00 != apStack_2f8) {
    this_00 = this_00 + -0x1c;
    std::pair<int_const,std::__cxx11::string>::~pair(this_00);
  }
  std::pair<int,std::__cxx11::string>::~pair(apStack_48);
  std::pair<int,std::__cxx11::string>::~pair(apStack_68);
  std::pair<int,std::__cxx11::string>::~pair(apStack_88);
  std::pair<int,std::__cxx11::string>::~pair(apStack_a8);
  std::pair<int,std::__cxx11::string>::~pair(apStack_c8);
  std::pair<int,std::__cxx11::string>::~pair(apStack_e8);
  std::pair<int,std::__cxx11::string>::~pair(apStack_108);
  std::pair<int,std::__cxx11::string>::~pair(apStack_128);
  std::pair<int,std::__cxx11::string>::~pair(apStack_148);
  std::pair<int,std::__cxx11::string>::~pair(apStack_168);
  std::pair<int,std::__cxx11::string>::~pair(apStack_188);
  std::pair<int,std::__cxx11::string>::~pair(apStack_1a8);
  local_20 = param_2;
  local_31c = std::
              map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
              ::find(amStack_318,&local_20);
  local_1c = std::
             map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
             ::end(amStack_318);
  iVar1 = std::operator==((_Rb_tree_iterator *)&local_31c,(_Rb_tree_iterator *)&local_1c);
  if (iVar1 == 0) {
    std::_Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>>::operator->
              ((_Rb_tree_iterator<std::pair<int_const,std::__cxx11::string>> *)&local_31c);
    pcVar2 = (char *)std::__cxx11::string::c_str();
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,pcVar2,aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"Unknown",aaStack_18);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  }
  std::
  map<int,std::__cxx11::string,std::less<int>,std::allocator<std::pair<int_const,std::__cxx11::string>>>
  ::~map(amStack_318);
  return this;
}
