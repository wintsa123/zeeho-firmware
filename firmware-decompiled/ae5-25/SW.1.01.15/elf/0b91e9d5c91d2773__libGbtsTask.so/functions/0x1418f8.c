// 功能：实现 isActivedByUuid：检查条件或比较数据并返回判断结果；调用 memcmp、__stack_chk_fail，操作全局量 LAB_0014192e，根据条件分支处理，包含循环遍历。
// 名称：isActivedByUuid
// 地址：0x1418f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void isActivedByUuid(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar3 = 0;
  piVar4 = (int *)sppAppInstData;
  do {
    if ((*(char *)(*piVar4 + 0x18) == '\0') &&
       (iVar2 = memcmp((void *)(*piVar4 + 0x42),param_1,0x10), iVar2 == 0)) goto LAB_0014192e;
    iVar3 = iVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar3 != 9);
  iVar3 = -1;
LAB_0014192e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
