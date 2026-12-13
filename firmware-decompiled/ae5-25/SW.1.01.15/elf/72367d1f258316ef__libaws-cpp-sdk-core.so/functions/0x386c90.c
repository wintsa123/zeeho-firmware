// 功能：功能未能确认；可见对 XMLUtil::SkipWhiteSpace、XMLUtil::StringEqual 的调用。
// 名称：Identify
// 地址：0x386c90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::Identify(char*, Aws::External::tinyxml2::XMLNode**) */

char * __thiscall
Aws::External::tinyxml2::XMLDocument::Identify(XMLDocument *this,char *param_1,XMLNode **param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *local_20;
  XMLDeclaration *local_c;

  uVar2 = *(undefined4 *)(this + 0x54);
  local_20 = (char *)XMLUtil::SkipWhiteSpace(param_1,(int *)(this + 0x54));
  if (*local_20 == '\0') {
    *param_2 = (XMLNode *)0x0;
  }
  else {
    iVar1 = XMLUtil::StringEqual(local_20,DAT_0067176c,2);
    if (iVar1 == 0) {
      iVar1 = XMLUtil::StringEqual(local_20,DAT_00671770,4);
      if (iVar1 == 0) {
        iVar1 = XMLUtil::StringEqual(local_20,DAT_00671774,9);
        if (iVar1 == 0) {
          iVar1 = XMLUtil::StringEqual(local_20,DAT_00671778,2);
          if (iVar1 == 0) {
            iVar1 = XMLUtil::StringEqual(local_20,DAT_0067177c,1);
            if (iVar1 == 0) {
              local_c = (XMLDeclaration *)
                        CreateUnlinkedNode<Aws::External::tinyxml2::XMLText,56>
                                  (this,(MemPoolT *)(this + 0x124));
              *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(this + 0x54);
              *(undefined4 *)(this + 0x54) = uVar2;
              local_20 = param_1;
            }
            else {
              local_c = (XMLDeclaration *)
                        CreateUnlinkedNode<Aws::External::tinyxml2::XMLElement,60>
                                  (this,(MemPoolT *)(this + 0x8c));
              *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(this + 0x54);
              local_20 = local_20 + 1;
            }
          }
          else {
            local_c = (XMLDeclaration *)
                      CreateUnlinkedNode<Aws::External::tinyxml2::XMLUnknown,52>
                                (this,(MemPoolT *)(this + 0x170));
            *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(this + 0x54);
            local_20 = local_20 + 2;
          }
        }
        else {
          local_c = (XMLDeclaration *)
                    CreateUnlinkedNode<Aws::External::tinyxml2::XMLText,56>
                              (this,(MemPoolT *)(this + 0x124));
          *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(this + 0x54);
          local_20 = local_20 + 9;
          XMLText::SetCData((XMLText *)local_c,true);
        }
      }
      else {
        local_c = (XMLDeclaration *)
                  CreateUnlinkedNode<Aws::External::tinyxml2::XMLComment,52>
                            (this,(MemPoolT *)(this + 0x170));
        *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(this + 0x54);
        local_20 = local_20 + 4;
      }
    }
    else {
      local_c = CreateUnlinkedNode<Aws::External::tinyxml2::XMLDeclaration,52>
                          (this,(MemPoolT *)(this + 0x170));
      *(undefined4 *)(local_c + 0x18) = *(undefined4 *)(this + 0x54);
      local_20 = local_20 + 2;
    }
    *param_2 = (XMLNode *)local_c;
  }
  return local_20;
}
