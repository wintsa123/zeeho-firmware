// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x629f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::vector<ECSDKFrameWork::ECVideoView, std::allocator<ECSDKFrameWork::ECVideoView>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<ECSDKFrameWork::ECVideoView,
   std::allocator<ECSDKFrameWork::ECVideoView> > const&) */

vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> * __thiscall
std::vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>>::operator=
          (vector<ECSDKFrameWork::ECVideoView,std::allocator<ECSDKFrameWork::ECVideoView>> *this,
          vector *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;

  if (param_1 != (vector *)this) {
    puVar5 = *(undefined4 **)param_1;
    puVar7 = *(undefined4 **)(param_1 + 4);
    puVar1 = *(undefined4 **)this;
    uVar9 = (int)puVar7 - (int)puVar5;
    uVar2 = ((int)uVar9 >> 1) * -0x45d1745d;
    if ((uint)((*(int *)(this + 8) - (int)puVar1 >> 1) * -0x45d1745d) < uVar2) {
      puVar4 = (undefined4 *)0x0;
      if (uVar2 != 0) {
        if (0xba2e8ba < uVar2) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar4 = operator_new(uVar9);
        puVar1 = *(undefined4 **)this;
      }
      if (puVar5 != puVar7) {
        iVar3 = (int)puVar5 + 0x16;
        uVar2 = (int)puVar7 - iVar3;
        puVar5 = puVar4;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            uVar13 = *(undefined4 *)(iVar3 + -0x12);
            uVar10 = *(undefined4 *)(iVar3 + -0xe);
            uVar8 = *(undefined4 *)(iVar3 + -10);
            *puVar5 = *(undefined4 *)(iVar3 + -0x16);
            puVar5[1] = uVar13;
            puVar5[2] = uVar10;
            puVar5[3] = uVar8;
            puVar5[4] = *(undefined4 *)(iVar3 + -6);
            *(undefined2 *)(puVar5 + 5) = *(undefined2 *)(iVar3 + -2);
          }
          puVar5 = (undefined4 *)((int)puVar5 + 0x16);
          iVar3 = iVar3 + 0x16;
        } while (puVar5 != (undefined4 *)
                           (((uVar2 >> 1) * 0x3a2e8ba3 & 0x7fffffff) * 0x16 + 0x16 + (int)puVar4));
      }
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      *(undefined4 **)this = puVar4;
      *(uint *)(this + 8) = (int)puVar4 + uVar9;
      *(uint *)(this + 4) = (int)puVar4 + uVar9;
    }
    else {
      puVar4 = *(undefined4 **)(this + 4);
      iVar12 = (int)puVar1 + uVar9;
      iVar3 = (int)puVar4 - (int)puVar1;
      uVar6 = (iVar3 >> 1) * -0x45d1745d;
      if (uVar6 < uVar2) {
        puVar11 = (undefined4 *)((int)puVar5 + iVar3);
        if (0 < iVar3) {
          do {
            uVar6 = uVar6 - 1;
            uVar13 = puVar5[1];
            uVar10 = puVar5[2];
            uVar8 = puVar5[3];
            *puVar1 = *puVar5;
            puVar1[1] = uVar13;
            puVar1[2] = uVar10;
            puVar1[3] = uVar8;
            puVar1[4] = puVar5[4];
            *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(puVar5 + 5);
            puVar1 = (undefined4 *)((int)puVar1 + 0x16);
            puVar5 = (undefined4 *)((int)puVar5 + 0x16);
          } while (uVar6 != 0);
        }
        if (puVar11 != puVar7) {
          iVar3 = (int)puVar11 + 0x16;
          puVar5 = (undefined4 *)
                   ((((uint)((int)puVar7 - iVar3) >> 1) * 0x3a2e8ba3 & 0x7fffffff) * 0x16 + 0x16 +
                   (int)puVar4);
          do {
            if (puVar4 != (undefined4 *)0x0) {
              uVar13 = *(undefined4 *)(iVar3 + -0x12);
              uVar10 = *(undefined4 *)(iVar3 + -0xe);
              uVar8 = *(undefined4 *)(iVar3 + -10);
              *puVar4 = *(undefined4 *)(iVar3 + -0x16);
              puVar4[1] = uVar13;
              puVar4[2] = uVar10;
              puVar4[3] = uVar8;
              puVar4[4] = *(undefined4 *)(iVar3 + -6);
              *(undefined2 *)(puVar4 + 5) = *(undefined2 *)(iVar3 + -2);
            }
            puVar4 = (undefined4 *)((int)puVar4 + 0x16);
            iVar3 = iVar3 + 0x16;
          } while (puVar4 != puVar5);
          *(int *)(this + 4) = iVar12;
          return this;
        }
      }
      else if (0 < (int)uVar9) {
        do {
          uVar2 = uVar2 - 1;
          uVar10 = puVar5[1];
          uVar13 = puVar5[2];
          uVar8 = puVar5[3];
          *puVar1 = *puVar5;
          puVar1[1] = uVar10;
          puVar1[2] = uVar13;
          puVar1[3] = uVar8;
          puVar1[4] = puVar5[4];
          *(undefined2 *)(puVar1 + 5) = *(undefined2 *)(puVar5 + 5);
          puVar5 = (undefined4 *)((int)puVar5 + 0x16);
          puVar1 = (undefined4 *)((int)puVar1 + 0x16);
        } while (uVar2 != 0);
      }
      *(int *)(this + 4) = iVar12;
    }
  }
  return this;
}
