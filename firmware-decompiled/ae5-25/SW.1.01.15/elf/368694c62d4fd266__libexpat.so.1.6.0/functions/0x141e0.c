// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000132d0、FUN_00014178、FUN_000124b8，操作全局量 LAB_00014204、LAB_00014262，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000141e0
// 地址：0x141e0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined1 FUN_000141e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_24;

  *(undefined4 *)(param_1 + 0x120) = param_2;
  *(undefined4 *)(param_1 + 0x118) = 0x141e1;
LAB_00014204:
  local_24 = 0;
  uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                    (*(undefined4 **)(param_1 + 0x90),param_2,param_3,&local_24);
  *(undefined4 *)(param_1 + 0x124) = local_24;
  switch(uVar2) {
  case 0:
    *(undefined4 *)(param_1 + 0x120) = local_24;
    return 4;
  case 0xb:
    iVar3 = FUN_000132d0(param_1,*(undefined4 *)(param_1 + 0x90),param_2);
    goto joined_r0x000142ce;
  case 0xd:
    iVar3 = FUN_00014178(param_1,*(undefined4 *)(param_1 + 0x90),param_2);
joined_r0x000142ce:
    if (iVar3 == 0) {
      return 1;
    }
LAB_00014262:
    *(undefined4 *)(param_1 + 0x120) = local_24;
    if (*(int *)(param_1 + 0x1e0) == 2) {
      return 0x23;
    }
    param_2 = local_24;
    if (*(int *)(param_1 + 0x1e0) == 3) {
switchD_00014224_caseD_fffffffc:
      *param_4 = param_2;
      return 0;
    }
    goto LAB_00014204;
  case 0xf:
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0x90),param_2);
    }
    goto LAB_00014262;
  case 0xfffffff1:
    if ((*(int *)(param_1 + 0x50) == 0) ||
       (FUN_000124b8(param_1,*(undefined4 *)(param_1 + 0x90),param_2),
       *(int *)(param_1 + 0x1e0) != 2)) {
      *param_4 = local_24;
      return 0;
    }
    return 0x23;
  default:
    uVar1 = 9;
    break;
  case 0xfffffffc:
    goto switchD_00014224_caseD_fffffffc;
  case 0xfffffffe:
    if (*(char *)(param_1 + 0x1e4) == '\0') {
LAB_000142f4:
      *param_4 = param_2;
      return 0;
    }
    uVar1 = 6;
    break;
  case 0xffffffff:
    if (*(char *)(param_1 + 0x1e4) == '\0') goto LAB_000142f4;
    uVar1 = 5;
  }
  return uVar1;
}
