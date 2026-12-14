// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_00019698、FUN_00020bbc、FUN_00014750、FUN_000194b8，使用字符串 "checkResourceRole"，并访问全局量 LAB_0001a672，根据条件分支处理。
// 名称：FUN_0001a630
// 地址：0x1a630
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_0001a630(int param_1,int *param_2)

{
  int iVar1;
  char *pcVar2;
  bool bVar3;
  int local_2c;
  char *local_28;
  undefined1 auStack_24 [12];

  FUN_000145a8(auStack_24,*(undefined4 *)(param_1 + 4),"checkResourceRole",1);
  if (*param_2 == 2) {
    FUN_00019698(&local_28,*(undefined4 *)(param_1 + 0x2c),param_2);
    bVar3 = local_28 != (char *)0x0;
    if (!bVar3) {
      FUN_00020bbc(*(undefined4 *)(param_1 + 4),"checkResourceRole fail,arbiter not found");
    }
    FUN_00014750(&local_28);
    goto LAB_0001a672;
  }
  if (*param_2 != 1) {
    bVar3 = false;
    goto LAB_0001a672;
  }
  FUN_000194b8(&local_2c,*(undefined4 *)(param_1 + 0x2c),param_2);
  if (local_2c == 0) {
    pcVar2 = "checkResourceRole fail,holder not found";
LAB_0001a69c:
    FUN_00020bbc(*(undefined4 *)(param_1 + 4),pcVar2);
    bVar3 = false;
  }
  else {
    android::String8::String8((String8 *)&local_28,(String8 *)(local_2c + 0x14));
    iVar1 = strcmp(local_28,*(char **)(param_1 + 4));
    android::String8::~String8((String8 *)&local_28);
    if (iVar1 != 0) {
      pcVar2 = "checkResourceRole fail,holder associate mismatch";
      goto LAB_0001a69c;
    }
    bVar3 = true;
  }
  FUN_00014974(&local_2c);
LAB_0001a672:
  FUN_00014600(auStack_24);
  return bVar3;
}
