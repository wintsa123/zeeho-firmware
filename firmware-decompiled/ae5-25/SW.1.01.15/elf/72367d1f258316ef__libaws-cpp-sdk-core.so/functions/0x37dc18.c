// 功能：CoreErrorsMapper::InitCoreErrorsMapper：在地图/错误名注册表中初始化 AWS SDK core 通用错误代码与错误名映射，供跨服务错误解析复用。
// 名称：InitCoreErrorsMapper
// 地址：0x37dc18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::CoreErrorsMapper::InitCoreErrorsMapper() */

void Aws::Client::CoreErrorsMapper::InitCoreErrorsMapper(void)

{
  AWSError *pAVar1;
  map *pmVar2;
  char acStack_2770 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_2768 [172];
  char acStack_26bc [8];
  AWSError<Aws::Client::CoreErrors> aAStack_26b4 [172];
  char acStack_2608 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_2600 [172];
  char acStack_2554 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_254c [172];
  char acStack_24a0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_2498 [172];
  char acStack_23ec [8];
  AWSError<Aws::Client::CoreErrors> aAStack_23e4 [172];
  char acStack_2338 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_2330 [172];
  char acStack_2284 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_227c [172];
  char acStack_21d0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_21c8 [172];
  char acStack_211c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_2114 [172];
  char acStack_2068 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_2060 [172];
  char acStack_1fb4 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1fac [172];
  char acStack_1f00 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1ef8 [172];
  char acStack_1e4c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1e44 [172];
  char acStack_1d98 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1d90 [172];
  char acStack_1ce4 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1cdc [172];
  char acStack_1c30 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1c28 [172];
  char acStack_1b7c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1b74 [172];
  char acStack_1ac8 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1ac0 [172];
  char acStack_1a14 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1a0c [172];
  char acStack_1960 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1958 [172];
  char acStack_18ac [8];
  AWSError<Aws::Client::CoreErrors> aAStack_18a4 [172];
  char acStack_17f8 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_17f0 [172];
  char acStack_1744 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_173c [172];
  char acStack_1690 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1688 [172];
  char acStack_15dc [8];
  AWSError<Aws::Client::CoreErrors> aAStack_15d4 [172];
  char acStack_1528 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1520 [172];
  char acStack_1474 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_146c [172];
  char acStack_13c0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_13b8 [172];
  char acStack_130c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1304 [172];
  char acStack_1258 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1250 [172];
  char acStack_11a4 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_119c [172];
  char acStack_10f0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_10e8 [172];
  char acStack_103c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_1034 [172];
  char acStack_f88 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_f80 [172];
  char acStack_ed4 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_ecc [172];
  char acStack_e20 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_e18 [172];
  char acStack_d6c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_d64 [172];
  char acStack_cb8 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_cb0 [172];
  char acStack_c04 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_bfc [172];
  char acStack_b50 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_b48 [172];
  char acStack_a9c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_a94 [172];
  char acStack_9e8 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_9e0 [172];
  char acStack_934 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_92c [172];
  char acStack_880 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_878 [172];
  char acStack_7cc [8];
  AWSError<Aws::Client::CoreErrors> aAStack_7c4 [172];
  char acStack_718 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_710 [172];
  char acStack_664 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_65c [172];
  char acStack_5b0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_5a8 [172];
  char acStack_4fc [8];
  AWSError<Aws::Client::CoreErrors> aAStack_4f4 [172];
  char acStack_448 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_440 [172];
  char acStack_394 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_38c [172];
  char acStack_2e0 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_2d8 [172];
  char acStack_22c [8];
  AWSError<Aws::Client::CoreErrors> aAStack_224 [172];
  char acStack_178 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_170 [172];
  char acStack_c4 [8];
  AWSError<Aws::Client::CoreErrors> aAStack_bc [176];

  if (DAT_00688f78 == (map *)0x0) {
    pmVar2 = New<std::map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>>
                       ("InitCoreErrorsMapper");
    DAT_00688f78 = pmVar2;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_2768,0,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[20],Aws::Client::AWSError<Aws::Client::CoreErrors>>
              (acStack_2770,(AWSError *)pmVar2);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2768);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_26b4,0,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[29],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_26bc,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_26b4);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_2600,0x15,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[26],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_2608,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2600);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_254c,0x15,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[17],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_2554,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_254c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_2498,1,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[25],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_24a0,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2498);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_23e4,1,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[16],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_23ec,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_23e4);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_2330,1,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[20],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_2338,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2330);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_227c,1,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[14],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_2284,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_227c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_21c8,2,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[23],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_21d0,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_21c8);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_2114,2,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[14],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_211c,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2114);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_2060,3,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[30],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_2068,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2060);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1fac,3,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[21],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1fb4,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1fac);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1ef8,4,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[37],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1f00,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1ef8);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1e44,4,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[28],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1e4c,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1e44);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1d90,6,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[31],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1d98,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1d90);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1cdc,6,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[22],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1ce4,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1cdc);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1c28,5,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[31],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1c30,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1c28);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1b74,5,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[22],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1b7c,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1b74);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1ac0,0x12,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[30],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1ac8,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1ac0);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1a0c,0x12,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[21],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1a14,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1a0c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1958,7,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[23],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1960,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1958);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_18a4,7,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[14],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_18ac,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_18a4);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_17f0,8,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[36],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_17f8,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_17f0);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_173c,8,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[27],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1744,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_173c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1688,9,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[26],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1690,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1688);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_15d4,9,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[17],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_15dc,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_15d4);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1520,10,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[14],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1528,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1520);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_146c,0xb,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[24],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1474,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_146c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_13b8,0xb,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[15],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_13c0,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_13b8);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1304,0xc,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[28],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_130c,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1304);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1250,0xc,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[24],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_1258,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1250);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_119c,0xc,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[19],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_11a4,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_119c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_10e8,0xd,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[26],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_10f0,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_10e8);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_1034,0xd,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[17],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_103c,pAVar1)
    ;
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_1034);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_f80,0xd,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[20],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_f88,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_f80);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_ecc,0xd,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[19],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_ed4,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_ecc);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_e18,0xd,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[11],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_e20,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_e18);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_d64,0xe,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[25],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_d6c,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_d64);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_cb0,0xe,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[20],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_cb8,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_cb0);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_bfc,0xe,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[16],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_c04,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_bfc);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_b48,0xf,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[22],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_b50,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_b48);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_a94,0xf,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[13],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_a9c,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_a94);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_9e0,0x10,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[26],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_9e8,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_9e0);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_92c,0x10,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[17],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_934,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_92c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_878,0x11,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[28],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_880,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_878);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_7c4,0x11,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[19],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_7cc,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_7c4);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_710,0x13,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[18],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_718,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_710);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_65c,0x13,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[9],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_664,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_65c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_5a8,0x16,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[31],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_5b0,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_5a8);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_4f4,0x16,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[22],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_4fc,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_4f4);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_440,0x17,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[28],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_448,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_440);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_38c,0x17,0);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[19],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_394,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_38c);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_2d8,0x14,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[30],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_2e0,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_2d8);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_224,0x14,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[21],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_22c,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_224);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_170,0x18,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[24],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_178,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_170);
    pAVar1 = (AWSError *)DAT_00688f78;
    AWSError<Aws::Client::CoreErrors>::AWSError(aAStack_bc,0x18,1);
    std::
    map<std::__cxx11::string,Aws::Client::AWSError<Aws::Client::CoreErrors>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>>>
    ::emplace<char_const(&)[15],Aws::Client::AWSError<Aws::Client::CoreErrors>>(acStack_c4,pAVar1);
    AWSError<Aws::Client::CoreErrors>::~AWSError(aAStack_bc);
  }
  return;
}
