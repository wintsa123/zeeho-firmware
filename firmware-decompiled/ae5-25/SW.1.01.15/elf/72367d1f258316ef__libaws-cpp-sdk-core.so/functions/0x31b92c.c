// 功能：按 cJSON 节点类型打印值：分派到布尔、null、数字、字符串、数组、对象等格式化函数
// 名称：FUN_0031b92c
// 地址：0x31b92c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0031b92c(int param_1,int param_2)

{
  size_t sVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;

  if ((param_1 == 0) || (param_2 == 0)) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0xc) & 0xff;
  if (uVar4 != 0x80) {
    if (uVar4 < 0x81) {
      if (uVar4 < 0x21) {
        if (uVar4 != 0) {
          switch(uVar4) {
          case 1:
            pvVar2 = (void *)FUN_0031a6b8(param_2,6);
            if (pvVar2 == (void *)0x0) {
              return 0;
            }
            memcpy(pvVar2,"false",6);
            return 1;
          case 2:
            pvVar2 = (void *)FUN_0031a6b8(param_2,5);
            if (pvVar2 == (void *)0x0) {
              return 0;
            }
            memcpy(pvVar2,&DAT_0057b99c,5);
            return 1;
          case 4:
            pvVar2 = (void *)FUN_0031a6b8(param_2,5);
            if (pvVar2 == (void *)0x0) {
              return 0;
            }
            memcpy(pvVar2,&DAT_0057b964,5);
            return 1;
          case 8:
            uVar3 = FUN_0031a8b8(param_1,param_2);
            return uVar3;
          case 0x10:
            uVar3 = FUN_0031b220(param_1,param_2);
            return uVar3;
          case 0x20:
            uVar3 = FUN_0031bc90(param_1,param_2);
            return uVar3;
          }
        }
      }
      else if (uVar4 == 0x40) {
        uVar3 = FUN_0031bfba(param_1,param_2);
        return uVar3;
      }
    }
    return 0;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  sVar1 = strlen(*(char **)(param_1 + 0x10));
  pvVar2 = (void *)FUN_0031a6b8(param_2,sVar1 + 1);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
  memcpy(pvVar2,*(void **)(param_1 + 0x10),sVar1 + 1);
  return 1;
}
