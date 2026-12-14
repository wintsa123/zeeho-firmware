// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000495e0、getpid、memcpy、FUN_00042fb0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000432b0
// 地址：0x432b0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000432b0(int param_1,undefined1 param_2,void *param_3,size_t param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  __pid_t _Var5;
  undefined4 *puVar6;
  int iVar7;

  iVar4 = FUN_000495e0();
  if (iVar4 == 0) {
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar6 = *(undefined4 **)(param_1 + 0x7dc);
    iVar7 = *(int *)(param_1 + 0xc);
    iVar4 = *(int *)(param_1 + 0x10c);
    *puVar6 = 0;
    puVar6[1] = uVar3;
    puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar6[4] = 0;
    puVar6[5] = uVar3;
    puVar6[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar6[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar6[7] = 0;
    puVar6[8] = uVar3;
    *(undefined1 *)((int)puVar6 + 0xd) = 0x18;
    *(undefined1 *)(puVar6 + 2) = param_2;
    puVar6[1] = 0x424d53ff;
    uVar2 = *(undefined2 *)(iVar7 + 0x264);
    uVar1 = *(undefined2 *)(iVar4 + 8);
    *(ushort *)((int)puVar6 + 2) =
         (ushort)((param_4 + 0x20 & 0xff) << 8) | (ushort)(param_4 + 0x20 >> 8) & 0xff;
    *(undefined1 *)((int)puVar6 + 0xe) = 0x41;
    *(undefined2 *)(puVar6 + 7) = uVar1;
    *(undefined1 *)((int)puVar6 + 0xf) = 0;
    *(undefined2 *)(puVar6 + 8) = uVar2;
    _Var5 = getpid();
    iVar4 = *(int *)(param_1 + 0x7dc);
    *(short *)((int)puVar6 + 0x1e) = (short)_Var5;
    *(short *)(puVar6 + 4) = (short)((uint)_Var5 >> 0x10);
    memcpy((void *)(iVar4 + 0x24),param_3,param_4);
    FUN_00042fb0(param_1,param_4 + 0x24,0);
    return;
  }
  return;
}
