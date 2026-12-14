// 功能：实现 keyToValue：处理相关业务逻辑；调用 QMetaEnum::keyToValue、FUN_414e5162、FUN_4159c804、strcmp、FUN_414d7bbc，操作全局量 LAB_4159d94a、LAB_4159d922，根据条件分支处理，包含循环遍历。
// 名称：keyToValue
// 地址：0x4159d8ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaEnum::keyToValue(char const*, bool*) const */

undefined4 __thiscall QMetaEnum::keyToValue(QMetaEnum *this,char *param_1,bool *param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *__n;
  int iVar6;
  int local_2c [2];

  if (param_2 != (bool *)0x0) {
    *param_2 = false;
  }
  iVar5 = *(int *)this;
  if ((iVar5 != 0) && (param_1 != (char *)0x0)) {
    iVar1 = FUN_414e5162(param_1);
    pcVar4 = param_1 + iVar1;
    do {
      pcVar2 = pcVar4;
      if (pcVar2 <= param_1) goto LAB_4159d94a;
      pcVar4 = pcVar2 + -1;
    } while (*pcVar2 != ':');
    if (pcVar2[-1] == ':') {
      __n = pcVar2 + (-1 - (int)param_1);
      pcVar4 = param_1 + (int)(pcVar2 + (1 - (int)param_1));
    }
    else {
LAB_4159d94a:
      __n = (char *)0x0;
      pcVar4 = param_1;
    }
    iVar5 = *(int *)(iVar5 + 8);
    iVar1 = *(int *)(iVar5 + (*(int *)(this + 4) + 2) * 4);
    iVar5 = *(int *)(iVar5 + (*(int *)(this + 4) + 2) * 4 + 4);
    for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
      if (__n == (char *)0x0) {
LAB_4159d922:
        pcVar2 = (char *)FUN_4159c804(*(int *)this,
                                      *(undefined4 *)(*(int *)(*(int *)this + 8) + iVar5 * 4));
        iVar3 = strcmp(pcVar4,pcVar2);
        if (iVar3 == 0) {
          if (param_2 != (bool *)0x0) {
            *param_2 = true;
          }
          return *(undefined4 *)(*(int *)(*(int *)this + 8) + (iVar5 + 1) * 4);
        }
      }
      else {
        local_2c[0] = *(int *)(*(int *)this + 4);
        pcVar2 = *(char **)(local_2c[0] + 4);
        FUN_414d7bbc(local_2c);
        if (__n == pcVar2) {
          pcVar2 = (char *)FUN_4159c804(*(undefined4 *)this,0);
          iVar3 = strncmp(param_1,pcVar2,(size_t)__n);
          if (iVar3 == 0) goto LAB_4159d922;
        }
      }
      iVar5 = iVar5 + 2;
    }
  }
  return 0xffffffff;
}
