// 功能：实现 png_free_data：清理、释放相关资源或注销对象；调用 png_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_free_data
// 地址：0x14d20
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_free_data(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  if ((param_1 != 0) && (param_2 != 0)) {
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x11) < 0) {
      if (param_4 == -1) {
        uVar4 = 0xffffffff;
        for (iVar1 = 0; iVar1 < *(int *)(param_2 + 0x80); iVar1 = iVar1 + 1) {
          png_free_data(param_1,param_2,0x4000,iVar1,uVar4);
        }
        png_free(param_1,*(undefined4 *)(param_2 + 0x88));
        *(undefined4 *)(param_2 + 0x88) = 0;
        *(undefined4 *)(param_2 + 0x80) = 0;
      }
      else if ((*(int *)(param_2 + 0x88) != 0) &&
              (*(int *)(*(int *)(param_2 + 0x88) + param_4 * 0x1c + 4) != 0)) {
        png_free();
        *(undefined4 *)(param_4 * 0x1c + *(int *)(param_2 + 0x88) + 4) = 0;
      }
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x12) < 0) {
      png_free(param_1,*(undefined4 *)(param_2 + 0x9c));
      *(undefined4 *)(param_2 + 0x9c) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffef;
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x17) < 0) {
      png_free(param_1,*(undefined4 *)(param_2 + 0x100));
      png_free(param_1,*(undefined4 *)(param_2 + 0x104));
      *(undefined4 *)(param_2 + 0x100) = 0;
      *(undefined4 *)(param_2 + 0x104) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffbfff;
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x18) < 0) {
      png_free(param_1,*(undefined4 *)(param_2 + 0xd0));
      uVar2 = 0;
      png_free(param_1,*(undefined4 *)(param_2 + 0xdc));
      *(undefined4 *)(param_2 + 0xd0) = 0;
      *(undefined4 *)(param_2 + 0xdc) = 0;
      if (*(int *)(param_2 + 0xe0) != 0) {
        for (; uVar2 < *(byte *)(param_2 + 0xe5); uVar2 = uVar2 + 1) {
          png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xe0) + uVar2 * 4));
          *(undefined4 *)(*(int *)(param_2 + 0xe0) + uVar2 * 4) = 0;
        }
        png_free(param_1);
        *(undefined4 *)(param_2 + 0xe0) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffbff;
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x1b) < 0) {
      png_free(param_1,*(undefined4 *)(param_2 + 0x74));
      png_free(param_1,*(undefined4 *)(param_2 + 0x78));
      *(undefined4 *)(param_2 + 0x74) = 0;
      *(undefined4 *)(param_2 + 0x78) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffefff;
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x1a) < 0) {
      if (param_4 == -1) {
        if (*(int *)(param_2 + 0xf8) != 0) {
          for (iVar1 = 0; iVar1 < *(int *)(param_2 + 0xf8); iVar1 = iVar1 + 1) {
            png_free_data(param_1,param_2,0x20,iVar1);
          }
          png_free(param_1,*(undefined4 *)(param_2 + 0xf4));
          *(undefined4 *)(param_2 + 0xf4) = 0;
          *(undefined4 *)(param_2 + 0xf8) = 0;
        }
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffdfff;
      }
      else if (*(int *)(param_2 + 0xf4) != 0) {
        iVar3 = param_4 * 0x10;
        png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xf4) + iVar3));
        png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xf4) + iVar3 + 8));
        iVar1 = *(int *)(param_2 + 0xf4);
        *(undefined4 *)(iVar1 + iVar3) = 0;
        *(undefined4 *)(iVar1 + iVar3 + 8) = 0;
      }
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x16) < 0) {
      if (param_4 == -1) {
        if (*(int *)(param_2 + 0xf0) != 0) {
          for (iVar1 = 0; iVar1 < *(int *)(param_2 + 0xf0); iVar1 = iVar1 + 1) {
            png_free_data(param_1,param_2,0x200,iVar1);
          }
          png_free(param_1,*(undefined4 *)(param_2 + 0xec));
          *(undefined4 *)(param_2 + 0xec) = 0;
          *(undefined4 *)(param_2 + 0xf0) = 0;
        }
      }
      else if (*(int *)(param_2 + 0xec) != 0) {
        png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0xec) + param_4 * 0x14 + 8));
        *(undefined4 *)(param_4 * 0x14 + *(int *)(param_2 + 0xec) + 8) = 0;
      }
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x1c) < 0) {
      png_free(param_1,*(undefined4 *)(param_2 + 0xcc));
      *(undefined4 *)(param_2 + 0xcc) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffffffbf;
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x13) < 0) {
      png_free(param_1,*(undefined4 *)(param_2 + 0x10));
      *(undefined4 *)(param_2 + 0x10) = 0;
      *(undefined2 *)(param_2 + 0x14) = 0;
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffff7;
    }
    if ((int)((*(uint *)(param_2 + 0xe8) & param_3) << 0x19) < 0) {
      if (*(int *)(param_2 + 0x108) != 0) {
        for (uVar2 = 0; uVar2 < *(uint *)(param_2 + 4); uVar2 = uVar2 + 1) {
          png_free(param_1,*(undefined4 *)(*(int *)(param_2 + 0x108) + uVar2 * 4));
          *(undefined4 *)(*(int *)(param_2 + 0x108) + uVar2 * 4) = 0;
        }
        png_free(param_1);
        *(undefined4 *)(param_2 + 0x108) = 0;
      }
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
    }
    if (param_4 != -1) {
      param_3 = param_3 & 0xffffbddf;
    }
    *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) & ~param_3;
  }
  return;
}
