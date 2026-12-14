// 功能：实现 png_set_unknown_chunks：设置、写入或发送数据；调用 FUN_000182d0、FUN_000175de、png_free、FUN_00021eb8、FUN_0001828c，使用字符串 "too many unknown chunks"，并访问全局量 LAB_00022d14，根据条件分支处理。
// 名称：png_set_unknown_chunks
// 地址：0x22c8c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_unknown_chunks(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  undefined4 *puVar4;
  size_t __n;

  if ((((param_1 != 0) && (param_2 != 0)) && (0 < param_4)) && (param_3 != (undefined4 *)0x0)) {
    iVar2 = FUN_000182d0(param_1,*(undefined4 *)(param_2 + 0xec),*(undefined4 *)(param_2 + 0xf0),
                         param_4,0x14,param_2,param_3);
    if (iVar2 == 0) {
      FUN_000175de(param_1,"too many unknown chunks",1);
      return;
    }
    png_free(param_1,*(undefined4 *)(param_2 + 0xec));
    *(int *)(param_2 + 0xec) = iVar2;
    puVar4 = (undefined4 *)(*(int *)(param_2 + 0xf0) * 0x14 + iVar2);
    *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x200;
    do {
      uVar3 = *param_3;
      uVar1 = *(undefined1 *)(param_3 + 4);
      *(undefined1 *)(puVar4 + 1) = 0;
      *puVar4 = uVar3;
      uVar1 = FUN_00021eb8(param_1,uVar1);
      iVar2 = param_3[3];
      *(undefined1 *)(puVar4 + 4) = uVar1;
      if (iVar2 == 0) {
        puVar4[2] = 0;
        puVar4[3] = 0;
LAB_00022d14:
        puVar4 = puVar4 + 5;
        *(int *)(param_2 + 0xf0) = *(int *)(param_2 + 0xf0) + 1;
      }
      else {
        __dest = (void *)FUN_0001828c(param_1);
        puVar4[2] = __dest;
        if (__dest != (void *)0x0) {
          __n = param_3[3];
          memcpy(__dest,(void *)param_3[2],__n);
          puVar4[3] = __n;
          goto LAB_00022d14;
        }
        FUN_000175de(param_1,"unknown chunk: out of memory",1);
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 5;
    } while (param_4 != 0);
  }
  return;
}
