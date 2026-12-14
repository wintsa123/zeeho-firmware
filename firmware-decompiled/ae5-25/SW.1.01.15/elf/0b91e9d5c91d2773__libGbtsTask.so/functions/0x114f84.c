// 功能：实现 GetAdifAudioMuxElement：查询、读取或获取所需数据；调用 GetBits、GetStreamMuxConfig、GetPayloadLengthInfo、GetPayloadMux、CsrPmemAlloc，操作全局量 DAT_0047b224，根据条件分支处理，读写参数对象字段。
// 名称：GetAdifAudioMuxElement
// 地址：0x114f84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetAdifAudioMuxElement(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 uVar7;
  uint uVar8;

  iVar3 = __stack_chk_guard;
  iVar1 = DAT_0047b224;
  uVar8 = *(uint *)(DAT_0047b224 + 0x14) >> 0x1f;
  if (param_1 == 0) {
    uVar8 = 0;
  }
  if (uVar8 != 0) {
    uVar4 = GetBits(1);
    *(undefined1 *)(iVar1 + 0x1b) = uVar4;
    if (*(char *)(DAT_0047b224 + 0x1b) == '\0') {
      GetStreamMuxConfig();
    }
  }
  if (*(char *)(DAT_0047b224 + 1) == '\0') {
    *(int *)(DAT_0047b224 + 0x14) = *(int *)(DAT_0047b224 + 0x14) + -1;
    GetPayloadLengthInfo();
    uVar5 = GetPayloadMux();
    if ((*(int *)(DAT_0047b224 + 0x14) < 0) && (*(char *)(DAT_0047b224 + 2) != '\0')) {
      pvVar6 = (void *)CsrPmemAlloc(*(undefined2 *)(DAT_0047b224 + 4));
      iVar1 = DAT_0047b224;
      pvVar6 = memset(pvVar6,0,(uint)*(ushort *)(DAT_0047b224 + 4));
      *(void **)(iVar1 + 8) = pvVar6;
      uVar7 = GetBits(*(undefined2 *)(iVar1 + 4));
      iVar2 = DAT_0047b224;
      *(undefined4 *)(iVar1 + 8) = uVar7;
      *(undefined1 *)((uint)*(ushort *)(iVar2 + 4) + *(int *)(iVar2 + 8) + -1) = 0;
    }
  }
  else {
    uVar5 = 0;
  }
  DoByteAlign();
  dumpADIFMuxConfig();
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
