// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::ios_base::ios_base、std::ios::init、std::locale::locale、std::__ostream_insert<char,std::char_traits<char>>、strrchr，使用字符串 "):"，并访问全局量 LAB_0006fd7c，根据条件分支处理。
// 名称：FUN_0006fc14
// 地址：0x6fc14
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ostream * FUN_0006fc14(ostream *param_1,char *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  ostream *poVar5;
  int iVar6;

  std::ios_base::ios_base((ios_base *)(param_1 + 0x2c));
  param_1[0xa0] = (ostream)0x0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  param_1[0xa1] = (ostream)0x0;
  *(code **)(param_1 + 0x2c) = avrcp_set_folder_down;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  uVar1 = _avrcp_get_status;
  iVar6 = *(int *)(_pthread_join + -0xc);
  *(int *)param_1 = _pthread_join;
  *(undefined4 *)(param_1 + iVar6) = uVar1;
  std::ios::init((streambuf *)(param_1 + iVar6));
  *(code **)param_1 = register_app_le_callback;
  *(code **)(param_1 + 0x2c) = _Jv_RegisterClasses;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(code **)(param_1 + 4) = exp;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  std::locale::locale((locale *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x24) = 0x10;
  *(code **)(param_1 + 4) = malloc;
  *(code **)(param_1 + 0x28) = strtol;
  std::ios::init((streambuf *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0xb4) = param_4;
  std::__ostream_insert<char,std::char_traits<char>>(param_1,"(",1);
  pcVar2 = strrchr(param_2,0x2f);
  pcVar3 = strrchr(param_2,0x5c);
  if (!(pcVar3 == (char *)0x0 && pcVar2 == (char *)0x0)) {
    if (pcVar2 <= pcVar3) {
      pcVar2 = pcVar3;
    }
    param_2 = pcVar2 + 1;
    if (param_2 == (char *)0x0) {
      std::ios::clear(param_1 + *(int *)(*(int *)param_1 + -0xc),
                      *(uint *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x14) | 1);
      goto LAB_0006fd7c;
    }
  }
  sVar4 = strlen(param_2);
  std::__ostream_insert<char,std::char_traits<char>>(param_1,param_2,sVar4);
LAB_0006fd7c:
  std::__ostream_insert<char,std::char_traits<char>>(param_1,":",1);
  poVar5 = (ostream *)std::ostream::operator<<(param_1,param_3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,"): ",3);
  return param_1;
}
