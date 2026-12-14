// 功能：实现 png_set_unknown_chunks：设置、写入或发送数据；调用 FUN_42058cec、FUN_42057d90、png_free、FUN_42064914、FUN_42058ca0，使用字符串 "too many unknown chunks"，并访问全局量 LAB_4206597e，根据条件分支处理。
// 名称：png_set_unknown_chunks
// 地址：0x42065908
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_unknown_chunks(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  void *__dest;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 unaff_r9;
  size_t __n;
  bool bVar6;
  bool bVar7;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  bVar6 = param_3 == (undefined4 *)0x0;
  iVar3 = 0;
  if (!bVar6) {
    iVar3 = param_4;
  }
  bVar1 = -1 < iVar3;
  bVar7 = param_4 != 0;
  if ((bVar6 || !bVar7) || !bVar1) {
    unaff_r9 = 1;
  }
  if ((!bVar6 && bVar7) && bVar1) {
    unaff_r9 = 0;
  }
  if ((!bVar6 && bVar7) && bVar1) {
    iVar3 = FUN_42058cec(param_1,*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(param_2 + 0xfc),
                         param_4,0x14);
    if (iVar3 == 0) {
      FUN_42057d90(param_1,"too many unknown chunks",1);
      return;
    }
    png_free(param_1,*(undefined4 *)(param_2 + 0xf8));
    *(int *)(param_2 + 0xf8) = iVar3;
    puVar5 = (undefined4 *)(*(int *)(param_2 + 0xfc) * 0x14 + iVar3);
    *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x200;
    do {
      uVar4 = *param_3;
      uVar2 = *(undefined1 *)(param_3 + 4);
      *(undefined1 *)(puVar5 + 1) = unaff_r9;
      *puVar5 = uVar4;
      uVar2 = FUN_42064914(param_1,uVar2);
      iVar3 = param_3[3];
      *(undefined1 *)(puVar5 + 4) = uVar2;
      if (iVar3 == 0) {
        puVar5[2] = 0;
        puVar5[3] = 0;
LAB_4206597e:
        puVar5 = puVar5 + 5;
        *(int *)(param_2 + 0xfc) = *(int *)(param_2 + 0xfc) + 1;
      }
      else {
        __dest = (void *)FUN_42058ca0(param_1);
        puVar5[2] = __dest;
        if (__dest != (void *)0x0) {
          __n = param_3[3];
          memcpy(__dest,(void *)param_3[2],__n);
          puVar5[3] = __n;
          goto LAB_4206597e;
        }
        FUN_42057d90(param_1,"unknown chunk: out of memory",1);
      }
      param_4 = param_4 + -1;
      param_3 = param_3 + 5;
    } while (param_4 != 0);
  }
  return;
}
