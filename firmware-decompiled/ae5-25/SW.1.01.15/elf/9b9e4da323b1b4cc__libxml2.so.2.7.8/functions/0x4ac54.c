// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00049b9c、xmlURIUnescapeString、xmlStrndup，操作全局量 LAB_0004ac7a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ac54
// 地址：0x4ac54
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0004ac54(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  char *local_1c;
  undefined4 uStack_18;

  if (*(char *)*param_2 == '/') {
    local_1c = (char *)*param_2 + 1;
    iVar4 = param_1;
    uStack_18 = param_3;
    iVar1 = FUN_00049b9c(&local_1c,0,0,local_1c,param_1);
    if (iVar1 == 0) {
      do {
        if (*local_1c != '/') goto LAB_0004ac7a;
        local_1c = local_1c + 1;
        iVar1 = FUN_00049b9c(&local_1c,0,1,local_1c,iVar4);
      } while (iVar1 == 0);
    }
    else {
LAB_0004ac7a:
      if (param_1 != 0) {
        if (*(int *)(param_1 + 0x18) != 0) {
          (*xmlFree)();
        }
        pcVar2 = (char *)*param_2;
        if (pcVar2 == local_1c) {
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        else {
          if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
            uVar3 = xmlURIUnescapeString(pcVar2,(int)local_1c - (int)pcVar2);
          }
          else {
            uVar3 = xmlStrndup();
          }
          *(undefined4 *)(param_1 + 0x18) = uVar3;
        }
      }
      iVar1 = 0;
      *param_2 = local_1c;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}
