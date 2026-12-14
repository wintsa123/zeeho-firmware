// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000424c0
// 地址：0x424c0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000424c0(int *param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  undefined4 uVar4;
  undefined1 *puVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  puVar5 = af_script_classes;
  uVar4 = *(undefined4 *)(*param_1 + 100);
  piVar2 = param_1 + 4;
  do {
    piVar3 = piVar2 + 1;
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      if (*(code **)(*(int *)(af_writing_system_classes + *(int *)(*(int *)puVar5 + 8) * 4) + 0x10)
          != (code *)0x0) {
        (**(code **)(*(int *)(af_writing_system_classes + *(int *)(*(int *)puVar5 + 8) * 4) + 0x10))
                  (iVar1);
        iVar1 = *piVar2;
      }
      ft_mem_free(uVar4,iVar1);
      *piVar2 = 0;
    }
    puVar5 = (undefined1 *)((int)puVar5 + 4);
    piVar2 = piVar3;
  } while (piVar3 != param_1 + 0xb);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  ft_mem_free(uVar4,param_1);
  return;
}
