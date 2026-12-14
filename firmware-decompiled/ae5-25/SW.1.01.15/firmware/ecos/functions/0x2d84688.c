// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02da36c2、FUN_ram_02d8457e、FUN_ram_02e6869e，使用字符串 "[%x]CleanBreakState Error! %d "，并访问全局量 LAB_ram_02d84702，按多分支选择处理路径。
// 名称：FUN_ram_02d84688
// 地址：0x2d84688
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d846e0) */

void FUN_ram_02d84688(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  longlong lVar2;
  int in_stack_00000010;
  undefined4 in_stack_00000014;

  switch(in_stack_00000014) {
  case 0:
    break;
  case 1:
    lVar2 = FUN_ram_02da36c2(*(int *)(in_stack_00000010 + 0x420),
                             *(undefined4 *)(in_stack_00000010 + 0x424),param_1,param_2);
    if (((*(int *)(in_stack_00000010 + 0x420) == -1) && (*(int *)(in_stack_00000010 + 0x424) == -1))
       || (0 < lVar2)) {
      *(undefined4 *)(in_stack_00000010 + 0x420) = param_1;
      *(undefined4 *)(in_stack_00000010 + 0x424) = param_2;
    }
    break;
  case 2:
    uVar1 = *(uint *)(in_stack_00000010 + 0x32c) | 10;
    goto LAB_ram_02d84702;
  case 3:
    uVar1 = *(uint *)(in_stack_00000010 + 0x32c) & 0xfffffff7 | 2;
LAB_ram_02d84702:
    *(uint *)(in_stack_00000010 + 0x32c) = uVar1;
    break;
  case 4:
    FUN_ram_02d8457e(0,in_stack_00000010);
    break;
  default:
    FUN_ram_02e6869e("[%x]CleanBreakState Error! %d\n",*(undefined4 *)(in_stack_00000010 + 4));
  }
  return;
}
