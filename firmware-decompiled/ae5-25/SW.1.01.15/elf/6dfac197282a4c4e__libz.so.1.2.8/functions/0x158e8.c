// 功能：实现 inflateGetDictionary：查询、读取或获取所需数据；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inflateGetDictionary
// 地址：0x158e8
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateGetDictionary(int param_1,void *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0x1c), iVar3 == 0)) {
    uVar2 = 0xfffffffe;
  }
  else {
    if ((*(int *)(iVar3 + 0x2c) != 0) && (param_2 != (void *)0x0)) {
      pvVar1 = memcpy(param_2,(void *)(*(int *)(iVar3 + 0x30) + *(int *)(iVar3 + 0x34)),
                      *(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x30));
      memcpy((void *)((*(int *)(iVar3 + 0x2c) - *(size_t *)(iVar3 + 0x30)) + (int)pvVar1),
             *(void **)(iVar3 + 0x34),*(size_t *)(iVar3 + 0x30));
    }
    if (param_3 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      *param_3 = *(undefined4 *)(iVar3 + 0x2c);
    }
  }
  return uVar2;
}
