// 功能：XMLNode::ParseDeep 解析当前节点的子节点循环：跳过前导空白，调用 XMLDocument::Identify 判断下一个节点类型，调用其虚 ParseDeep 并把新节点挂到子节点链表；子节点解析失败时释放节点并通过 SetError 记录错误，直到遇到结束标签或文档错误。
// 名称：ParseDeep
// 地址：0x387356
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::ParseDeep(char*, Aws::External::tinyxml2::StrPair*, int*) */

char * __thiscall
Aws::External::tinyxml2::XMLNode::ParseDeep
          (XMLNode *this,char *param_1,StrPair *param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  char *unaff_r5;
  char *local_40;
  StrPair aSStack_38 [12];
  XMLNode *local_2c;
  XMLElement *local_28;
  XMLNode *local_24;
  int local_20;
  char local_19;
  XMLNode *local_18;
  char local_11;

  local_40 = param_1;
  do {
    if (local_40 == (char *)0x0) {
      return (char *)0x0;
    }
    if (*local_40 == '\0') {
      return (char *)0x0;
    }
    local_2c = (XMLNode *)0x0;
    uVar2 = XMLDocument::Identify(*(XMLDocument **)(this + 4),local_40,&local_2c);
    if (local_2c == (XMLNode *)0x0) {
      return (char *)0x0;
    }
    local_20 = *(int *)(local_2c + 0x18);
    StrPair::StrPair(aSStack_38);
    local_40 = (char *)(**(code **)(*(int *)local_2c + 0x44))(local_2c,uVar2,aSStack_38,param_3);
    if (local_40 == (char *)0x0) {
      DeleteNode(local_2c);
      cVar1 = XMLDocument::Error(*(XMLDocument **)(this + 4));
      if (cVar1 != '\x01') {
        XMLDocument::SetError(*(undefined4 *)(this + 4),0x11,local_20,0);
      }
      iVar5 = 0;
    }
    else {
      local_24 = (XMLNode *)(**(code **)(*(int *)local_2c + 0x10))(local_2c);
      if (local_24 != (XMLNode *)0x0) {
        iVar5 = (**(code **)(*(int *)this + 0xc))(this);
        local_11 = iVar5 != 0;
        if ((bool)local_11) {
          for (local_18 = (XMLNode *)FirstChild(*(XMLNode **)(this + 4)); local_18 != (XMLNode *)0x0
              ; local_18 = (XMLNode *)NextSibling(local_18)) {
            iVar5 = (**(code **)(*(int *)local_18 + 0x28))(local_18);
            if (iVar5 == 0) {
              local_11 = '\0';
              break;
            }
          }
        }
        if (local_11 != '\x01') {
          uVar6 = *(undefined4 *)(this + 4);
          uVar2 = Value(local_24);
          XMLDocument::SetError(uVar6,0xd,local_20,"XMLDeclaration value=%s",uVar2);
          DeleteNode(local_2c);
          iVar5 = 0;
          goto LAB_003875bc;
        }
      }
      local_28 = (XMLElement *)(*(code *)**(undefined4 **)local_2c)(local_2c);
      if (local_28 == (XMLElement *)0x0) {
LAB_003875b0:
        InsertEndChild(this,local_2c);
        iVar5 = 2;
      }
      else {
        iVar5 = XMLElement::ClosingType(local_28);
        if (iVar5 == 2) {
          if (param_2 != (StrPair *)0x0) {
            StrPair::TransferTo((StrPair *)(local_28 + 0xc),param_2);
          }
          (**(code **)(**(int **)(local_2c + 0x30) + 0x14))(*(undefined4 *)(local_2c + 0x30));
          DeleteNode(local_2c);
          iVar5 = 1;
          unaff_r5 = local_40;
        }
        else {
          local_19 = '\0';
          iVar5 = StrPair::Empty(aSStack_38);
          if (iVar5 == 0) {
            iVar5 = XMLElement::ClosingType(local_28);
            if (iVar5 == 0) {
              pcVar3 = (char *)StrPair::GetStr(aSStack_38);
              pcVar4 = (char *)XMLElement::Name(local_28);
              cVar1 = XMLUtil::StringEqual(pcVar3,pcVar4,0x7fffffff);
              if (cVar1 != '\x01') {
                local_19 = '\x01';
              }
            }
            else {
              local_19 = '\x01';
            }
          }
          else {
            iVar5 = XMLElement::ClosingType(local_28);
            if (iVar5 == 0) {
              local_19 = '\x01';
            }
          }
          if (local_19 == '\0') goto LAB_003875b0;
          uVar6 = *(undefined4 *)(this + 4);
          uVar2 = XMLElement::Name(local_28);
          XMLDocument::SetError(uVar6,0x10,local_20,"XMLElement name=%s",uVar2);
          DeleteNode(local_2c);
          iVar5 = 0;
        }
      }
    }
LAB_003875bc:
    StrPair::~StrPair(aSStack_38);
    if (iVar5 == 0) {
      return (char *)0x0;
    }
    if (iVar5 != 2) {
      return unaff_r5;
    }
  } while( true );
}
