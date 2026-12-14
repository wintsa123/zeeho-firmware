// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 plist_array_new_iter、plist_array_next_item、PList::Node::FromPlist、std::__throw_length_error、PList::Structure::Structure，使用字符串 "vector::_M_realloc_insert"，并访问全局量 PTR__Array_00028dac，根据条件分支处理。
// 名称：FUN_000162c4
// 地址：0x162c4
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000162c4(Node *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  void *__dest;
  undefined4 extraout_r0;
  void *__src;
  undefined4 extraout_r1;
  uint uVar3;
  undefined4 *puVar4;
  size_t __n;
  int iVar5;
  int iVar6;
  uint local_34;
  void *local_30;
  void *local_2c [2];

  local_30 = (void *)0x0;
  plist_array_new_iter(param_3,&local_30);
  local_34 = 0x7ffffffc;
  do {
    while( true ) {
      local_2c[0] = (void *)0x0;
      plist_array_next_item(param_3,local_30,local_2c);
      uVar2 = PList::Node::FromPlist(local_2c[0],param_1);
      puVar4 = (undefined4 *)param_2[1];
      if (puVar4 != (undefined4 *)param_2[2]) break;
      __src = (void *)*param_2;
      __n = (int)puVar4 - (int)__src;
      uVar1 = (int)__n >> 2;
      if (uVar1 == 0x1fffffff) {
        std::__throw_length_error("vector::_M_realloc_insert");
        PList::Structure::Structure((Structure *)0x30,4,extraout_r1);
        uRam0000003c = 0;
        uRam00000040 = 0;
        ppuRam00000030 = &PTR__Array_00028dac;
        uRam00000044 = 0;
        return 0x30;
      }
      if (uVar1 == 0) {
        uVar3 = 4;
LAB_00016340:
        __dest = operator_new(uVar3);
        iVar6 = uVar3 + (int)__dest;
      }
      else {
        uVar3 = uVar1 * 2;
        if (uVar1 * 2 < uVar1) {
          uVar3 = local_34;
          goto LAB_00016340;
        }
        __dest = (void *)0x0;
        iVar6 = 0;
        if (uVar3 != 0) {
          if (0x1ffffffe < uVar3) {
            uVar3 = 0x1fffffff;
          }
          uVar3 = uVar3 << 2;
          goto LAB_00016340;
        }
      }
      *(undefined4 *)((int)__dest + __n) = uVar2;
      if ((int)__n < 1) {
        iVar5 = __n + 4 + (int)__dest;
        if (__src != (void *)0x0) goto LAB_00016388;
      }
      else {
        memmove(__dest,__src,__n);
        iVar5 = __n + 4 + (int)__dest;
LAB_00016388:
        operator_delete(__src);
      }
      *param_2 = __dest;
      param_2[1] = iVar5;
      param_2[2] = iVar6;
      if (local_2c[0] == (void *)0x0) goto LAB_0001636c;
    }
    *puVar4 = uVar2;
    param_2[1] = puVar4 + 1;
  } while (local_2c[0] != (void *)0x0);
LAB_0001636c:
  free(local_30);
  return extraout_r0;
}
