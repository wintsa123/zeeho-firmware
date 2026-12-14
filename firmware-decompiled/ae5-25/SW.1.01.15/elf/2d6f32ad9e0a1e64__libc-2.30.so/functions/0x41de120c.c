// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、malloc、wcschr，操作全局量 DAT_41e6467c、LAB_41de1290，根据条件分支处理，包含循环遍历。
// 名称：FUN_41de120c
// 地址：0x41de120c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41de120c(uint param_1,int param_2)

{
  undefined4 uVar1;
  wchar_t *pwVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;

  if (99 < param_1) {
    return 0;
  }
  if (**(int **)(param_2 + 0x1ac) == 0) {
    return 0;
  }
  if (DAT_41e6467c == 0) {
    pvVar3 = *(void **)(param_2 + 0x14);
    if (pvVar3 == (void *)0x0) goto LAB_41de1290;
LAB_41de1238:
    if (*(int *)((int)pvVar3 + 0x18) == 0) goto LAB_41de12a4;
LAB_41de123e:
    pvVar5 = *(void **)((int)pvVar3 + 0x10);
    if (pvVar5 != (void *)0x0) {
LAB_41de1248:
      uVar1 = *(undefined4 *)((int)pvVar5 + param_1 * 4);
      goto LAB_41de124c;
    }
  }
  else {
    (*(code *)(DAT_41e6464c ^ __pointer_chk_guard))(&DAT_41e62390);
    pvVar3 = *(void **)(param_2 + 0x14);
    if (pvVar3 != (void *)0x0) goto LAB_41de1238;
LAB_41de1290:
    pvVar3 = calloc(0x1c,1);
    *(void **)(param_2 + 0x14) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      *(undefined4 *)(param_2 + 0x10) = 0x41de1419;
LAB_41de12a4:
      pwVar2 = *(wchar_t **)(param_2 + 0x1ac);
      *(undefined4 *)((int)pvVar3 + 0x18) = 1;
      if (pwVar2 == (wchar_t *)0x0) goto LAB_41de123e;
      pvVar5 = malloc(400);
      *(void **)((int)pvVar3 + 0x10) = pvVar5;
      if (pvVar5 == (void *)0x0) goto LAB_41de12da;
      puVar4 = (undefined4 *)((int)pvVar5 + -4);
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = pwVar2;
        pwVar2 = wcschr(pwVar2,L'\0');
        pwVar2 = pwVar2 + 1;
      } while ((undefined4 *)((int)pvVar5 + 0x18c) != puVar4);
      goto LAB_41de1248;
    }
  }
LAB_41de12da:
  uVar1 = 0;
LAB_41de124c:
  if (DAT_41e6467c != 0) {
    (*(code *)(DAT_41e64650 ^ __pointer_chk_guard))(&DAT_41e62390);
  }
  return uVar1;
}
