// 功能：打印 JSON 值分派：按节点类型分别输出 false/true/null、数字、字符串、数组、对象或 raw，使用 printbuffer 扩容，失败返回 0
// 名称：FUN_00575088
// 地址：0x575088
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00575088(int param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  size_t sVar3;
  void *__dest;
  undefined4 uVar4;
  uint uVar5;

  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  uVar5 = *(uint *)(param_1 + 0xc) & 0xff;
  if (uVar5 != 0x80) {
    if (uVar5 < 0x81) {
      if (uVar5 < 0x21) {
        if (uVar5 != 0) {
          switch(uVar5) {
          case 1:
            pcVar2 = (char *)FUN_00573e3c(param_2,6);
            if (pcVar2 == (char *)0x0) {
              return 0;
            }
            builtin_strncpy(pcVar2,"false",6);
            return 1;
          case 2:
            puVar1 = (undefined4 *)FUN_00573e3c(param_2,5);
            if (puVar1 == (undefined4 *)0x0) {
              return 0;
            }
            *puVar1 = 0x65757274;
            *(undefined1 *)(puVar1 + 1) = 0;
            return 1;
          case 4:
            puVar1 = (undefined4 *)FUN_00573e3c(param_2,5);
            if (puVar1 == (undefined4 *)0x0) {
              return 0;
            }
            *puVar1 = 0x6c6c756e;
            *(undefined1 *)(puVar1 + 1) = 0;
            return 1;
          case 8:
            uVar4 = FUN_00574030(param_1,param_2);
            return uVar4;
          case 0x10:
            uVar4 = FUN_00574994(param_1,param_2);
            return uVar4;
          case 0x20:
            uVar4 = FUN_005753e0(param_1,param_2);
            return uVar4;
          }
        }
      }
      else if (uVar5 == 0x40) {
        uVar4 = FUN_005756ea(param_1,param_2);
        return uVar4;
      }
    }
    return 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  sVar3 = strlen(*(char **)(param_1 + 0x10));
  __dest = (void *)FUN_00573e3c(param_2,sVar3 + 1);
  if (__dest == (void *)0x0) {
    return 0;
  }
  memcpy(__dest,*(void **)(param_1 + 0x10),sVar3 + 1);
  return 1;
}
