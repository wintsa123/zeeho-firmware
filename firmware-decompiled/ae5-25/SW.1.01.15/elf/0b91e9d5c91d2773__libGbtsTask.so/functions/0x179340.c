// 功能：实现 reOrderRecords：处理相关业务逻辑；调用 memcpy、__stack_chk_fail，操作全局量 LAB_001793dc，根据条件分支处理，包含循环遍历。
// 名称：reOrderRecords
// 地址：0x179340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void reOrderRecords(int param_1,int param_2,uint param_3)

{
  char cVar1;
  void *__src;
  void *__src_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint local_124;
  undefined1 auStack_114 [232];
  int local_2c;

  uVar3 = (uint)*(byte *)(param_1 + 0x42);
  if (param_2 == 2) {
    uVar4 = uVar3 + *(byte *)(param_1 + 0x43) & 0xff;
  }
  else {
    local_124 = 0;
    uVar4 = uVar3;
    uVar3 = local_124;
  }
  local_2c = __stack_chk_guard;
  if (param_3 != 0 && uVar3 < uVar4) {
    uVar2 = uVar3;
    iVar5 = uVar3 * 0xe8;
    do {
      __src_00 = (void *)(*(int *)(param_1 + 0x20) + iVar5);
      if ((*(char *)((int)__src_00 + 4) != '\0') && (param_3 = param_3 - 1 & 0xff, uVar3 < uVar2)) {
        __src = (void *)(*(int *)(param_1 + 0x20) + uVar3 * 0xe8);
        cVar1 = *(char *)((int)__src + 4);
        while (cVar1 != '\0') {
          if ((void *)((int)__src + 0xe8) == __src_00) goto LAB_001793dc;
          cVar1 = *(char *)((int)__src + 0xec);
          __src = (void *)((int)__src + 0xe8);
        }
        memcpy(auStack_114,__src,0xe8);
        memcpy(__src,__src_00,0xe8);
        memcpy(__src_00,auStack_114,0xe8);
      }
LAB_001793dc:
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 0xe8;
    } while (param_3 != 0 && uVar2 < uVar4);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
