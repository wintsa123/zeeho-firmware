// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019d80、FUN_00019dd8、memset、FUN_0001ee10、FUN_0001eef0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023eb0
// 地址：0x23eb0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_00023eb0(uint *param_1,int param_2)

{
  undefined4 *puVar1;
  void *__s;
  undefined4 *puVar2;
  uint uVar3;
  size_t __n;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint local_2c [2];

  puVar1 = (undefined4 *)FUN_00019d80(0x24);
  iVar7 = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined2 *)(puVar1 + 6) = 0;
  *(undefined1 *)((int)puVar1 + 0x1a) = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar4 = param_1;
  while( true ) {
    __n = puVar4[1] * param_2;
    __s = (void *)FUN_00019dd8(puVar4[2],__n);
    memset(__s,0,__n);
    puVar4[6] = (uint)(__n + (int)__s);
    iVar7 = iVar7 + *puVar4;
    puVar4[2] = (uint)__s;
    puVar4[5] = 0;
    if ((uint *)puVar4[4] == (uint *)0x0) break;
    puVar4 = (uint *)puVar4[4];
  }
  local_2c[0] = FUN_0001ee10(iVar7);
  puVar4 = param_1;
  while( true ) {
    uVar6 = 0;
    puVar5 = puVar4 + 7;
    if (*puVar4 != 0) {
      do {
        puVar5[2] = (uint)puVar4;
        uVar6 = uVar6 + 1;
        puVar2 = (undefined4 *)FUN_0001eef0(local_2c,puVar5);
        uVar3 = *puVar4;
        *puVar2 = puVar5;
        puVar5 = puVar5 + 3;
      } while (uVar6 < uVar3);
    }
    if ((uint *)puVar4[4] == (uint *)0x0) break;
    puVar4 = (uint *)puVar4[4];
  }
  puVar4[5] = local_2c[0];
  puVar1[5] = param_1;
  return puVar1;
}
