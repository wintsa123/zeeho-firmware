// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008451a、malloc、memcpy、free，操作全局量 LAB_00084606，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00084550
// 地址：0x84550
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00084550(int param_1,undefined4 param_2,undefined1 *param_3,size_t param_4)

{
  int iVar1;
  undefined1 *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_0008451a();
  if (iVar1 == 0) {
    return;
  }
  switch(param_2) {
  case 1:
    *(int *)(iVar1 + 0x124) = *(int *)(iVar1 + 0x124) + 1;
    break;
  case 2:
    *(int *)(iVar1 + 0x128) = *(int *)(iVar1 + 0x128) + 1;
    break;
  case 3:
    *(int *)(iVar1 + 0x130) = *(int *)(iVar1 + 0x130) + 1;
    break;
  case 4:
    *(int *)(iVar1 + 300) = *(int *)(iVar1 + 300) + 1;
    break;
  case 5:
    if (param_3 == (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(iVar1 + 0x13c);
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
    }
    else {
      puVar2 = malloc(param_4 + 3);
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      *puVar2 = 0x5b;
      memcpy(puVar2 + 1,param_3,param_4);
      puVar2[param_4 + 1] = 0x5d;
      puVar2[param_4 + 2] = 0;
      free(*(void **)(iVar1 + 0x13c));
      *(undefined1 **)(iVar1 + 0x13c) = puVar2;
      *(size_t *)(iVar1 + 0x140) = param_4 + 3;
    }
    goto code_r0x000845e8;
  case 6:
    *(int *)(iVar1 + 0x134) = *(int *)(iVar1 + 0x134) + 1;
    break;
  case 7:
    *(int *)(iVar1 + 0x138) = *(int *)(iVar1 + 0x138) + 1;
    puVar2 = param_3;
    goto code_r0x000845e8;
  default:
    goto LAB_00084606;
  case 9:
    break;
  }
  puVar2 = (undefined1 *)0x0;
code_r0x000845e8:
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x5c) + 0x24);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000845fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x58),param_2,puVar2);
    return;
  }
LAB_00084606:
  return;
}
