// 功能：实现 inflateCopy：复制、移动或整理数据；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：inflateCopy
// 地址：0x15a68
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateCopy(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;
  void *__dest_00;
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  void *__src;

  if ((((param_1 == (undefined4 *)0x0) || (param_2 == (undefined4 *)0x0)) ||
      (__src = (void *)param_2[7], __src == (void *)0x0)) ||
     (((code *)param_2[8] == (code *)0x0 || (param_2[9] == 0)))) {
    uVar1 = 0xfffffffe;
  }
  else {
    __dest = (void *)(*(code *)param_2[8])(param_2[10],1,0x1bcc);
    if (__dest != (void *)0x0) {
      __dest_00 = (void *)0x0;
      if ((*(int *)((int)__src + 0x34) == 0) ||
         (__dest_00 = (void *)(*(code *)param_2[8])
                                        (param_2[10],1 << (*(uint *)((int)__src + 0x24) & 0xff)),
         __dest_00 != (void *)0x0)) {
        puVar3 = param_1;
        puVar5 = param_2;
        do {
          puVar6 = puVar5 + 1;
          *puVar3 = *puVar5;
          puVar3 = puVar3 + 1;
          puVar5 = puVar6;
        } while (puVar6 != param_2 + 0xe);
        memcpy(__dest,__src,0x1bcc);
        uVar4 = *(uint *)((int)__src + 0x4c);
        uVar2 = (int)__src + 0x530;
        if ((uVar2 <= uVar4) && (uVar4 <= (int)__src + 0x1bbcU)) {
          *(uint *)((int)__dest + 0x4c) = (int)__dest + (uVar4 - uVar2) + 0x530;
          *(uint *)((int)__dest + 0x50) =
               (int)__dest + (*(int *)((int)__src + 0x50) - uVar2) + 0x530;
        }
        *(uint *)((int)__dest + 0x6c) = (int)__dest + (*(int *)((int)__src + 0x6c) - uVar2) + 0x530;
        if (__dest_00 != (void *)0x0) {
          memcpy(__dest_00,*(void **)((int)__src + 0x34),1 << (*(uint *)((int)__src + 0x24) & 0xff))
          ;
        }
        *(void **)((int)__dest + 0x34) = __dest_00;
        param_1[7] = __dest;
        return 0;
      }
      (*(code *)param_2[9])(param_2[10],__dest);
    }
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}
