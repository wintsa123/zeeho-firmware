// 功能：实现 IDirectFBFont_Destruct：处理相关业务逻辑；调用 dfb_font_destroy、direct_file_unmap、direct_free、direct_messages_bug，使用字符串 "IDirectFBFont_Destruct"，根据条件分支处理，读写参数对象字段。
// 名称：IDirectFBFont_Destruct
// 地址：0x6a74c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void IDirectFBFont_Destruct(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  dfb_font_destroy(*(undefined4 *)(iVar3 + 4));
  iVar1 = *(int *)(iVar3 + 8);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar3 + 0x10);
    if (iVar2 == 2) {
      direct_file_unmap(0,iVar1,*(undefined4 *)(iVar3 + 0xc));
    }
    else if (iVar2 != 3) {
      if (iVar2 == 1) {
        direct_free(iVar1);
      }
      else if (-1 < *direct_config << 0x1c) {
        direct_messages_bug("IDirectFBFont_Destruct","idirectfbfont.c",0x4c,
                            "unexpected content type %d",iVar2);
      }
    }
  }
  if (*param_1 != 0) {
    direct_free();
    *param_1 = 0;
  }
  direct_free(param_1);
  return;
}
