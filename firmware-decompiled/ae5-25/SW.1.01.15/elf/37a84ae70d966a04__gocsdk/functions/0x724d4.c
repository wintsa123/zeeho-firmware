// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::ios_base::ios_base、std::ios::init、std::locale::locale、FUN_00072250，读写参数对象字段，返回处理结果。
// 名称：FUN_000724d4
// 地址：0x724d4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_000724d4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  std::ios_base::ios_base((ios_base *)(param_1 + 0xb));
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x27] = 0;
  *(undefined1 *)((int)param_1 + 0xa1) = 0;
  param_1[0xb] = (int)avrcp_set_folder_down;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  uVar1 = _avrcp_get_status;
  iVar2 = *(int *)(_pthread_join + -0xc);
  *param_1 = _pthread_join;
  *(undefined4 *)((int)param_1 + iVar2) = uVar1;
  std::ios::init((streambuf *)((int)param_1 + iVar2));
  *param_1 = (int)register_app_le_callback;
  param_1[0xb] = (int)_Jv_RegisterClasses;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = (int)exp;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  std::locale::locale((locale *)(param_1 + 8));
  param_1[9] = 0x10;
  param_1[1] = (int)malloc;
  param_1[10] = (int)strtol;
  std::ios::init((streambuf *)(param_1 + 0xb));
  FUN_00072250(param_1,param_2,param_3);
  return param_1;
}
