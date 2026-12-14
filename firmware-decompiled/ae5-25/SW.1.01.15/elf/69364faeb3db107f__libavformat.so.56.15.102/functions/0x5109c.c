// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、av_freep、memmove、av_realloc、avio_seek，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005109c
// 地址：0x5109c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0005109c(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;

  piVar2 = *(int **)(param_1 + 0xc);
  while( true ) {
    if (0 < piVar2[0x5d]) {
      memcpy(param_2,*(void **)piVar2[0x5c],0x50);
      av_freep(piVar2[0x5c]);
      if (piVar2[0x5d] < 2) {
        av_freep(piVar2 + 0x5c);
        piVar2[0x5e] = 0;
      }
      else {
        memmove((void *)piVar2[0x5c],(void *)(piVar2[0x5c] + 4),(piVar2[0x5d] + -1) * 4);
        iVar1 = av_realloc(piVar2[0x5c],(piVar2[0x5d] + -1) * 4);
        if (iVar1 != 0) {
          piVar2[0x5c] = iVar1;
        }
      }
      piVar2[0x5d] = piVar2[0x5d] + -1;
      return 0;
    }
    uVar3 = avio_seek(*(undefined4 *)(*piVar2 + 0x10),*piVar2,0,0,1);
    if (piVar2[0x5f] != 0) break;
    uVar4 = FUN_00050d80(piVar2);
    if ((int)uVar4 < 0) {
      FUN_0004ee7c(piVar2,(int)((ulonglong)uVar4 >> 0x20),(int)uVar3,(int)((ulonglong)uVar3 >> 0x20)
                  );
    }
  }
  return 0xdfb9b0bb;
}
